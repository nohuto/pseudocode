/*
 * XREFs of ?IKA_CreateItemKeyDSA@@YAJPEAUIItemKeyArray@@PEAV?$CDSA@UtagITEMKEY@@@@@Z
 * Callers:
 *     ?_MergeEnum@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@PEAUIItemStore@@@Z
 *     ?Initialize@CFilterTask@@QEAAJPEBUFILTER_TASK_INIT_DATA@@@Z
 *     ?Initialize@CSortTask@@QEAAJPEBUSORT_TASK_INIT_DATA@@@Z
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall IKA_CreateItemKeyDSA(__int64 a1, struct _DSA **a2)
{
  int appended; // ebx
  int v5; // edi
  struct _DSA *v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v9[8]; // [rsp+30h] [rbp-28h] BYREF

  if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))a1)(a1, &GUID_72e8f77d_e8c2_446b_9d0d_5fb3d34c00bd, &v8) >= 0 )
  {
    appended = (*(__int64 (__fastcall **)(__int64, struct _DSA **))(*(_QWORD *)v8 + 24LL))(v8, &v7);
    if ( appended >= 0 )
    {
      *a2 = v7;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    if ( appended >= 0 )
    {
      return (unsigned int)appended;
    }
  }
  appended = (*(__int64 (__fastcall **)(__int64, struct _DSA **))(*(_QWORD *)a1 + 24LL))(a1, &v7);
  if ( appended < 0 )
  {
LABEL_14:
    CDSA_Base<int>::Destroy(a2);
    return (unsigned int)appended;
  }
  if ( !CDSA_Base<tagITEMKEY>::Create(a2, (int)v7) )
  {
    appended = -2147024882;
    goto LABEL_14;
  }
  appended = 0;
  v5 = 0;
  while ( v5 < (int)v7 )
  {
    appended = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a1 + 32LL))(a1, (unsigned int)v5, v9);
    if ( appended >= 0 )
    {
      appended = CDSA_Base<tagITEMKEY>::AppendItem(a2, v9, 0LL);
    }
    ++v5;
    if ( appended < 0 )
    {
      goto LABEL_14;
    }
  }
  return (unsigned int)appended;
}
