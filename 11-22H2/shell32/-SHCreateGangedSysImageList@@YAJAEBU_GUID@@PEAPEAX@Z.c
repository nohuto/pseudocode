/*
 * XREFs of ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18008AF2C
 * Callers:
 *     SHDefExtractIconW @ 0x18000F160 (SHDefExtractIconW.c)
 *     SHGetImageList @ 0x18008AE50 (SHGetImageList.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18008E804 (_GetProcFromComCtl32.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCreateGangedSysImageList(const struct _GUID *a1, void **a2)
{
  __int64 (__fastcall *v3)(GUID *, _QWORD, GUID *, __int64 *); // rax
  int v5; // ebx
  __int64 (__fastcall *v6)(__int64, _QWORD, _QWORD, _QWORD, _DWORD, int); // rsi
  unsigned int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // edi
  __int64 v17; // rbx
  __int64 v19; // [rsp+40h] [rbp-68h] BYREF
  __int64 v20; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v21[6]; // [rsp+50h] [rbp-58h] BYREF

  *a2 = 0LL;
  v3 = (__int64 (__fastcall *)(GUID *, _QWORD, GUID *, __int64 *))qword_180824BD8;
  if ( qword_180824BD8 == -1 )
  {
    GetProcFromComCtl32(&qword_180824BD8, "ImageList_CoCreateInstance");
    v3 = (__int64 (__fastcall *)(GUID *, _QWORD, GUID *, __int64 *))qword_180824BD8;
  }
  if ( v3 )
  {
    v5 = v3(&CLSID_GangImageList, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v19);
    if ( v5 >= 0 )
    {
      v6 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD, int))(*(_QWORD *)v19 + 328LL);
      v7 = *(_DWORD *)Global_WindowsStorage_ccIcon() | 0x20001;
      v10 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v9, v8) + 52);
      v13 = Global_WindowsStorage_Untyped_rgshil(v12, v11);
      v5 = v6(v19, *(unsigned int *)(v13 + 48), v10, v7, 0, 32);
      if ( v5 >= 0 )
      {
        v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v19)(
               v19,
               &GUID_5a849419_bda3_4a7a_8e89_115f51917094,
               &v20);
        if ( v5 >= 0 )
        {
          v16 = 0;
          v17 = 0LL;
          do
          {
            ++v16;
            v15 = *(_QWORD *)(v17 * 8 + Global_WindowsStorage_Untyped_rgshil(v15, v14));
            v21[v17++] = v15;
          }
          while ( v16 < 6 );
          v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v20 + 24LL))(v20, 6LL, v21);
          if ( v5 >= 0 )
            v5 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v20)(v20, a1, a2);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
