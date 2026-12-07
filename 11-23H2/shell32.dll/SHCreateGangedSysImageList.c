/*
 * XREFs of ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     SHDefExtractIconW
 *     SHGetImageList
 * Callees:
 *     __security_check_cookie
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SHCreateGangedSysImageList(const struct _GUID *a1, void **a2)
{
  __int64 (__fastcall *v3)(GUID *, _QWORD, GUID *, __int64 *); // rax
  int v5; // ebx
  __int64 (__fastcall *v6)(__int64, _QWORD, _QWORD, _QWORD, _DWORD, int); // rsi
  unsigned int v7; // edi
  unsigned int v8; // ebx
  __int64 v9; // rax
  unsigned int v10; // edi
  __int64 v11; // rbx
  __int64 v13; // [rsp+40h] [rbp-68h] BYREF
  __int64 v14; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v15[6]; // [rsp+50h] [rbp-58h] BYREF

  *a2 = 0LL;
  v3 = (__int64 (__fastcall *)(GUID *, _QWORD, GUID *, __int64 *))qword_180824C00;
  if ( qword_180824C00 == -1 )
  {
    GetProcFromComCtl32(&qword_180824C00, "ImageList_CoCreateInstance");
    v3 = (__int64 (__fastcall *)(GUID *, _QWORD, GUID *, __int64 *))qword_180824C00;
  }
  if ( v3 )
  {
    v5 = v3(&CLSID_GangImageList, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v13);
    if ( v5 >= 0 )
    {
      v6 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD, int))(*(_QWORD *)v13 + 328LL);
      v7 = *(_DWORD *)Global_WindowsStorage_ccIcon() | 0x20001;
      v8 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 52);
      v9 = Global_WindowsStorage_Untyped_rgshil();
      v5 = v6(v13, *(unsigned int *)(v9 + 48), v8, v7, 0, 32);
      if ( v5 >= 0 )
      {
        v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v13)(
               v13,
               &GUID_5a849419_bda3_4a7a_8e89_115f51917094,
               &v14);
        if ( v5 >= 0 )
        {
          v10 = 0;
          v11 = 0LL;
          do
          {
            ++v10;
            v15[v11] = *(_QWORD *)(v11 * 8 + Global_WindowsStorage_Untyped_rgshil());
            ++v11;
          }
          while ( v10 < 6 );
          v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v14 + 24LL))(v14, 6LL, v15);
          if ( v5 >= 0 )
          {
            v5 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v14)(v14, a1, a2);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
