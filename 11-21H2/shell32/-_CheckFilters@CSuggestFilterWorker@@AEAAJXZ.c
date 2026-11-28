/*
 * XREFs of ?_CheckFilters@CSuggestFilterWorker@@AEAAJXZ @ 0x1803A8D8C
 * Callers:
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ @ 0x1803A8020 (-DoWork@CSuggestFilterWorker@@UEAAJXZ.c)
 * Callees:
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180047DE0 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z @ 0x1800ECD80 (--$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x1802585B4 (-IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 *     ?_GetAppliedFilters@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x1803A93B8 (-_GetAppliedFilters@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 */

__int64 __fastcall CSuggestFilterWorker::_CheckFilters(CSuggestFilterWorker *this)
{
  int v2; // ebx
  int *v3; // rax
  int v4; // edi
  int v5; // ecx
  __int64 v6; // r12
  __int64 v7; // rsi
  __int64 v8; // r15
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  struct IFilterCondition *v11; // [rsp+28h] [rbp-38h] BYREF
  PCWSTR psz2; // [rsp+30h] [rbp-30h] BYREF
  PCWSTR psz1; // [rsp+38h] [rbp-28h] BYREF
  struct ICondition *v14; // [rsp+40h] [rbp-20h] BYREF
  struct ICondition *v15; // [rsp+48h] [rbp-18h] BYREF

  if ( (unsigned int)CFrameWorkItem::_ShouldContinue((CSuggestFilterWorker *)((char *)this + 8)) )
  {
    v2 = 0;
    if ( (int)CSuggestFilterWorker::_GetAppliedFilters(this, &v11) >= 0 )
    {
      v3 = (int *)*((_QWORD *)this + 20);
      v4 = 0;
      if ( v3 )
        v5 = *v3;
      else
        v5 = 0;
      v6 = v5;
      v7 = 0LL;
      do
      {
        if ( v4 || v7 >= v6 )
          break;
        v8 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 20) + 8LL) + 8 * v7);
        v2 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v8 + 72LL))(
               v8,
               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
               &v10);
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(struct IFilterCondition *, _QWORD, PCWSTR *))(*(_QWORD *)v11 + 64LL))(
                 v11,
                 0LL,
                 &psz1);
          if ( v2 >= 0 )
          {
            v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR *))(*(_QWORD *)v10 + 64LL))(v10, 0LL, &psz2);
            if ( v2 >= 0 )
            {
              LOBYTE(v4) = StrCmpIW(psz1, psz2) == 0;
              CoTaskMemFree((LPVOID)psz2);
            }
            CoTaskMemFree((LPVOID)psz1);
            if ( v2 >= 0 && !v4 )
            {
              v2 = (*(__int64 (__fastcall **)(struct IFilterCondition *, struct ICondition **))(*(_QWORD *)v11 + 88LL))(
                     v11,
                     &v15);
              if ( v2 >= 0 )
              {
                v2 = (*(__int64 (__fastcall **)(__int64, struct ICondition **))(*(_QWORD *)v10 + 88LL))(v10, &v14);
                if ( v2 >= 0 )
                {
                  v4 = IsEqualCondition((struct IUnknown *)v15, v14, 0LL);
                  ((void (__fastcall *)(struct ICondition *))v14->lpVtbl->Release)(v14);
                }
                ((void (__fastcall *)(struct ICondition *))v15->lpVtbl->Release)(v15);
              }
            }
          }
        }
        SafeRelease<IFilterCondition>(&v10);
        if ( v2 >= 0 && v4 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 64LL))(v8, 2LL);
        ++v7;
      }
      while ( v2 >= 0 );
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v2;
}
