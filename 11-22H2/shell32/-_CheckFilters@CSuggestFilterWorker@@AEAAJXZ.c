/*
 * XREFs of ?_CheckFilters@CSuggestFilterWorker@@AEAAJXZ @ 0x18042AA1C
 * Callers:
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ @ 0x180429D60 (-DoWork@CSuggestFilterWorker@@UEAAJXZ.c)
 * Callees:
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180009518 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z @ 0x1800E1DB8 (--$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x18029AA34 (-IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 *     ?_GetAppliedFilters@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x18042B04C (-_GetAppliedFilters@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 */

__int64 __fastcall CSuggestFilterWorker::_CheckFilters(CSuggestFilterWorker *this)
{
  int v2; // ebx
  _DWORD *v3; // rax
  int v4; // esi
  __int64 v5; // r12
  __int64 v6; // rdi
  __int64 v7; // r15
  __int64 v9; // [rsp+20h] [rbp-40h] BYREF
  struct IFilterCondition *v10; // [rsp+28h] [rbp-38h] BYREF
  PCWSTR psz2; // [rsp+30h] [rbp-30h] BYREF
  PCWSTR psz1; // [rsp+38h] [rbp-28h] BYREF
  struct ICondition *v13; // [rsp+40h] [rbp-20h] BYREF
  struct ICondition *v14; // [rsp+48h] [rbp-18h] BYREF

  if ( (unsigned int)CFrameWorkItem::_ShouldContinue((CSuggestFilterWorker *)((char *)this + 8)) )
  {
    v2 = 0;
    if ( (int)CSuggestFilterWorker::_GetAppliedFilters(this, &v10) >= 0 )
    {
      v3 = (_DWORD *)*((_QWORD *)this + 20);
      v4 = 0;
      if ( v3 )
        LODWORD(v3) = *v3;
      v5 = (int)v3;
      v6 = 0LL;
      while ( !v4 && v6 < v5 )
      {
        v7 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 20) + 8LL) + 8 * v6);
        v2 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 72LL))(
               v7,
               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
               &v9);
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(struct IFilterCondition *, _QWORD, PCWSTR *))(*(_QWORD *)v10 + 64LL))(
                 v10,
                 0LL,
                 &psz1);
          if ( v2 >= 0 )
          {
            v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR *))(*(_QWORD *)v9 + 64LL))(v9, 0LL, &psz2);
            if ( v2 >= 0 )
            {
              LOBYTE(v4) = StrCmpIW(psz1, psz2) == 0;
              CoTaskMemFree((LPVOID)psz2);
            }
            CoTaskMemFree((LPVOID)psz1);
            if ( v2 >= 0 && !v4 )
            {
              v2 = (*(__int64 (__fastcall **)(struct IFilterCondition *, struct ICondition **))(*(_QWORD *)v10 + 88LL))(
                     v10,
                     &v14);
              if ( v2 >= 0 )
              {
                v2 = (*(__int64 (__fastcall **)(__int64, struct ICondition **))(*(_QWORD *)v9 + 88LL))(v9, &v13);
                if ( v2 >= 0 )
                {
                  v4 = IsEqualCondition((struct IUnknown *)v14, v13, 0LL);
                  ((void (__fastcall *)(struct ICondition *))v13->lpVtbl->Release)(v13);
                }
                ((void (__fastcall *)(struct ICondition *))v14->lpVtbl->Release)(v14);
              }
            }
          }
        }
        SafeRelease<IFilterCondition>(&v9);
        if ( v2 >= 0 && v4 )
        {
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 64LL))(v7, 2LL);
          ++v6;
        }
        else
        {
          ++v6;
          if ( v2 < 0 )
            break;
        }
      }
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v2;
}
