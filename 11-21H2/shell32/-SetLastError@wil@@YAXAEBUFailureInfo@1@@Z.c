/*
 * XREFs of ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z @ 0x180082464
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x180082440 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1802149C0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 * Callees:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x180051750 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x1800A61A0 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x1801F02A8 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z.c)
 */

void __fastcall wil::SetLastError(wil *this, const struct wil::FailureInfo *a2)
{
  DWORD CurrentThreadId; // eax
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  unsigned __int64 v5; // r8
  struct wil::details_abi::ThreadLocalData *v6; // rbx
  _WORD *v7; // rcx
  int v8; // edi
  _WORD *v9; // rax
  _WORD *v10; // rax
  _WORD *v11; // r8
  _DWORD *v12; // rdx
  _DWORD *v13; // rcx
  unsigned __int16 v14; // dx

  CurrentThreadId = GetCurrentThreadId();
  if ( `wil::SetLastError'::`2'::lastThread != CurrentThreadId )
  {
    if ( _InterlockedIncrement(&`wil::SetLastError'::`5'::depth) < 4 )
    {
      `wil::SetLastError'::`2'::lastThread = CurrentThreadId;
      ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(0LL);
      v6 = ThreadLocalDataCache;
      if ( ThreadLocalDataCache )
      {
        v7 = (_WORD *)*((_QWORD *)ThreadLocalDataCache + 3);
        v8 = *((_DWORD *)ThreadLocalDataCache + 4);
        if ( v7 )
          goto LABEL_13;
        if ( v8 )
        {
          v9 = wil::details::ProcessHeapAlloc(8u, 0x190uLL, v5);
          *((_QWORD *)v6 + 3) = v9;
          v7 = v9;
          if ( v9 )
          {
            v10 = v9 + 200;
            *((_DWORD *)v6 + 8) = 5;
            if ( v7 == v10 )
              goto LABEL_13;
            do
            {
              *v7 = 80;
              v7 += 40;
            }
            while ( v7 != v10 );
            v7 = (_WORD *)*((_QWORD *)v6 + 3);
            if ( v7 )
            {
LABEL_13:
              v11 = v7;
              if ( !v8 || (v12 = &v7[40 * *((unsigned __int16 *)v6 + 16)], v7 == (_WORD *)v12) )
              {
LABEL_20:
                v14 = ((unsigned int)*((unsigned __int16 *)v6 + 17) + 1) % *((unsigned __int16 *)v6 + 16);
                *((_WORD *)v6 + 17) = v14;
                wil::details_abi::ThreadLocalFailureInfo::Set(
                  (wil::details_abi::ThreadLocalFailureInfo *)&v11[40 * v14],
                  this,
                  _InterlockedIncrement(*((volatile signed __int32 **)v6 + 1)));
              }
              else
              {
                v13 = v7 + 4;
                while ( *(v13 - 1) <= *((_DWORD *)v6 + 4) || *v13 != *((_DWORD *)this + 2) )
                {
                  v13 += 20;
                  if ( v13 - 2 == v12 )
                  {
                    v11 = (_WORD *)*((_QWORD *)v6 + 3);
                    goto LABEL_20;
                  }
                }
              }
            }
          }
        }
      }
      `wil::SetLastError'::`2'::lastThread = 0;
    }
    _InterlockedDecrement(&`wil::SetLastError'::`5'::depth);
  }
}
