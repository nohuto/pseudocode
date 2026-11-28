/*
 * XREFs of ?StgMoveElementTo@@YAJPEAUIShellFolder@@PEAUIStorage@@PEBG12K@Z @ 0x18050C508
 * Callers:
 *     ?MoveElementTo@CSFStorage@@UEAAJPEBGPEAUIStorage@@0K@Z @ 0x18050C060 (-MoveElementTo@CSFStorage@@UEAAJPEBGPEAUIStorage@@0K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x18022EB00 (-ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CH.c)
 */

__int64 __fastcall StgMoveElementTo(
        struct IShellFolder *a1,
        struct IStorage *a2,
        const unsigned __int16 *a3,
        struct IStorage *a4,
        const unsigned __int16 *a5,
        unsigned int a6)
{
  int v11; // ebx
  unsigned int *v12; // [rsp+20h] [rbp-A9h]
  struct _ITEMID_CHILD *v13; // [rsp+40h] [rbp-89h] BYREF
  __int64 v14; // [rsp+48h] [rbp-81h] BYREF
  __int64 v15; // [rsp+50h] [rbp-79h] BYREF
  __int64 v16; // [rsp+58h] [rbp-71h] BYREF
  __int64 v17; // [rsp+60h] [rbp-69h] BYREF
  LPVOID pv[10]; // [rsp+70h] [rbp-59h] BYREF

  if ( a6 >= 2 )
    return 2147942487LL;
  v11 = ParseDisplayNameChild(a1, 0LL, 0LL, a3, v12, &v13);
  if ( v11 >= 0 )
  {
    if ( ((int (__fastcall *)(struct IShellFolder *, struct _ITEMID_CHILD *, _QWORD, GUID *, __int64 *))a1->lpVtbl->BindToObject)(
           a1,
           v13,
           0LL,
           &GUID_0000000c_0000_0000_c000_000000000046,
           &v16) < 0 )
    {
      v11 = ((__int64 (__fastcall *)(struct IShellFolder *, struct _ITEMID_CHILD *, _QWORD, GUID *, __int64 *))a1->lpVtbl->BindToObject)(
              a1,
              v13,
              0LL,
              &GUID_0000000b_0000_0000_c000_000000000046,
              &v15);
      if ( v11 >= 0 )
      {
        v11 = ((__int64 (__fastcall *)(struct IStorage *, const unsigned __int16 *, __int64, _QWORD, _DWORD, __int64 *))a4->lpVtbl->CreateStorage)(
                a4,
                a5,
                4114LL,
                0LL,
                0,
                &v14);
        if ( v11 >= 0 )
        {
          if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v15 + 88LL))(
                 v15,
                 0LL,
                 0LL,
                 0LL,
                 &v17) )
          {
            goto LABEL_20;
          }
          do
          {
            if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v17 + 24LL))(v17, 1LL, pv) )
              break;
            v11 = (*(__int64 (__fastcall **)(__int64, LPVOID, __int64, LPVOID, unsigned int))(*(_QWORD *)v15 + 64LL))(
                    v15,
                    pv[0],
                    v14,
                    pv[0],
                    a6);
            if ( v11 >= 0 )
              v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 72LL))(v14, 0LL);
            CoTaskMemFree(pv[0]);
          }
          while ( v11 >= 0 );
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          if ( v11 >= 0 )
LABEL_20:
            v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 72LL))(v14, 0LL);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
    else
    {
      v11 = ((__int64 (__fastcall *)(struct IStorage *, const unsigned __int16 *, __int64, _QWORD, _DWORD, __int64 *))a4->lpVtbl->CreateStream)(
              a4,
              a5,
              4113LL,
              0LL,
              0,
              &v14);
      if ( v11 >= 0 )
      {
        v15 = -1LL;
        v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v16 + 56LL))(
                v16,
                v14,
                -1LL,
                0LL,
                0LL);
        if ( v11 >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 64LL))(v14, 0LL);
          if ( v11 >= 0 && !a6 )
            v11 = ((__int64 (__fastcall *)(struct IStorage *, const unsigned __int16 *))a2->lpVtbl->DestroyElement)(
                    a2,
                    a3);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    CoTaskMemFree(v13);
  }
  return (unsigned int)v11;
}
