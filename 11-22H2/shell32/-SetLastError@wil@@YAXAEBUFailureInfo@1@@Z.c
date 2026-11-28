/*
 * XREFs of ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z @ 0x1800D3654
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x1800D3630 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180275030 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 * Callees:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x180091490 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x1800ACE68 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x1802514B8 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z.c)
 */

void __fastcall wil::SetLastError(wil *this, const struct wil::FailureInfo *a2)
{
  DWORD CurrentThreadId; // eax
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v5; // rbx
  int v6; // edi
  _DWORD *v7; // r8
  _WORD *v8; // rax
  _WORD *v9; // rcx
  _DWORD *v10; // rcx
  _DWORD *v11; // rdx
  unsigned __int16 v12; // dx

  CurrentThreadId = GetCurrentThreadId();
  if ( `wil::SetLastError'::`2'::lastThread != CurrentThreadId )
  {
    if ( _InterlockedIncrement(&`wil::SetLastError'::`5'::depth) < 4 )
    {
      `wil::SetLastError'::`2'::lastThread = CurrentThreadId;
      ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(0LL);
      v5 = ThreadLocalDataCache;
      if ( ThreadLocalDataCache )
      {
        v6 = *((_DWORD *)ThreadLocalDataCache + 4);
        if ( !*((_QWORD *)ThreadLocalDataCache + 3) )
        {
          if ( v6 )
          {
            v8 = wil::details::ProcessHeapAlloc(8u, 0x190uLL);
            *((_QWORD *)v5 + 3) = v8;
            if ( v8 )
            {
              *((_DWORD *)v5 + 8) = 5;
              v9 = v8 + 200;
              while ( v8 != v9 )
              {
                *v8 = 80;
                v8 += 40;
              }
            }
          }
        }
        v7 = (_DWORD *)*((_QWORD *)v5 + 3);
        if ( v7 )
        {
          if ( !v6 || (v10 = &v7[20 * *((unsigned __int16 *)v5 + 16)], v7 == v10) )
          {
LABEL_22:
            v12 = ((unsigned int)*((unsigned __int16 *)v5 + 17) + 1) % *((unsigned __int16 *)v5 + 16);
            *((_WORD *)v5 + 17) = v12;
            wil::details_abi::ThreadLocalFailureInfo::Set(
              (wil::details_abi::ThreadLocalFailureInfo *)&v7[20 * v12],
              this,
              _InterlockedIncrement(*((volatile signed __int32 **)v5 + 1)));
          }
          else
          {
            v11 = v7 + 2;
            while ( *(v11 - 1) <= *((_DWORD *)v5 + 4) || *v11 != *((_DWORD *)this + 2) )
            {
              v11 += 20;
              if ( v11 - 2 == v10 )
                goto LABEL_22;
            }
          }
        }
      }
      `wil::SetLastError'::`2'::lastThread = 0;
    }
    _InterlockedDecrement(&`wil::SetLastError'::`5'::depth);
  }
}
