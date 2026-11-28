/*
 * XREFs of ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z @ 0x1801863C0
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x18012E960 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 * Callees:
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x18012ED20 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x18018615C (-Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z.c)
 */

void __fastcall wil::details_abi::ThreadLocalData::SetLastError(
        wil::details_abi::ThreadLocalData *this,
        const struct wil::FailureInfo *a2)
{
  _WORD *v2; // r8
  int v4; // edi
  _WORD *v6; // rax
  _WORD *v7; // rax
  _DWORD *v8; // rcx
  _DWORD *i; // r8
  unsigned __int16 v10; // dx

  v2 = (_WORD *)*((_QWORD *)this + 3);
  v4 = *((_DWORD *)this + 4);
  if ( v2 )
    goto LABEL_7;
  if ( v4 )
  {
    v6 = wil::details::ProcessHeapAlloc(8u, 0x190uLL);
    *((_QWORD *)this + 3) = v6;
    v2 = v6;
    if ( v6 )
    {
      v7 = v6 + 200;
      *((_DWORD *)this + 8) = 5;
      if ( v2 == v7 )
        goto LABEL_8;
      do
      {
        *v2 = 80;
        v2 += 40;
      }
      while ( v2 != v7 );
      v2 = (_WORD *)*((_QWORD *)this + 3);
      if ( v2 )
      {
LABEL_7:
        if ( !v4 )
        {
LABEL_13:
          v10 = ((unsigned int)*((unsigned __int16 *)this + 17) + 1) % *((unsigned __int16 *)this + 16);
          *((_WORD *)this + 17) = v10;
          wil::details_abi::ThreadLocalFailureInfo::Set(
            (wil::details_abi::ThreadLocalFailureInfo *)(*((_QWORD *)this + 3) + 80LL * v10),
            a2,
            _InterlockedIncrement(*((volatile signed __int32 **)this + 1)));
          return;
        }
LABEL_8:
        v8 = &v2[40 * *((unsigned __int16 *)this + 16)];
        for ( i = v2 + 4; i - 2 != v8; i += 20 )
        {
          if ( *(i - 1) > *((_DWORD *)this + 4) && *i == *((_DWORD *)a2 + 2) )
            return;
        }
        goto LABEL_13;
      }
    }
  }
}
