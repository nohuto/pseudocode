/*
 * XREFs of ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z @ 0x180018468
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x180018280 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 * Callees:
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x180017B74 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x18005D278 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 */

void __fastcall wil::details_abi::ThreadLocalData::SetLastError(
        wil::details_abi::ThreadLocalData *this,
        const struct wil::FailureInfo *a2,
        unsigned __int64 a3)
{
  int v3; // edi
  _WORD *v5; // rdx
  _WORD *v7; // r8
  _DWORD *v8; // rcx
  _DWORD *v9; // rdx
  unsigned __int16 v10; // dx
  _WORD *v11; // rax
  _WORD *v12; // rax

  v3 = *((_DWORD *)this + 4);
  v5 = (_WORD *)*((_QWORD *)this + 3);
  if ( v5 )
    goto LABEL_5;
  if ( v3 )
  {
    v11 = wil::details::ProcessHeapAlloc(8u, 0x190uLL, a3);
    *((_QWORD *)this + 3) = v11;
    v5 = v11;
    if ( v11 )
    {
      v12 = v11 + 200;
      *((_DWORD *)this + 8) = 5;
      if ( v5 == v12 )
        goto LABEL_5;
      do
      {
        *v5 = 80;
        v5 += 40;
      }
      while ( v5 != v12 );
      v5 = (_WORD *)*((_QWORD *)this + 3);
      if ( v5 )
      {
LABEL_5:
        v7 = v5;
        if ( !v3 || (v8 = &v5[40 * *((unsigned __int16 *)this + 16)], v5 == (_WORD *)v8) )
        {
LABEL_11:
          v10 = ((unsigned int)*((unsigned __int16 *)this + 17) + 1) % *((unsigned __int16 *)this + 16);
          *((_WORD *)this + 17) = v10;
          wil::details_abi::ThreadLocalFailureInfo::Set(
            (wil::details_abi::ThreadLocalFailureInfo *)&v7[40 * v10],
            a2,
            _InterlockedIncrement(*((volatile signed __int32 **)this + 1)));
        }
        else
        {
          v9 = v5 + 4;
          while ( *(v9 - 1) <= *((_DWORD *)this + 4) || *v9 != *((_DWORD *)a2 + 2) )
          {
            v9 += 20;
            if ( v9 - 2 == v8 )
            {
              v7 = (_WORD *)*((_QWORD *)this + 3);
              goto LABEL_11;
            }
          }
        }
      }
    }
  }
}
