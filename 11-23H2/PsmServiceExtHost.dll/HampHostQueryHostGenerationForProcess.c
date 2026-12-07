/*
 * XREFs of ?HampHostQueryHostGenerationForProcess@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAXPEA_K@Z
 * Callers:
 *     ?HampHostFindByProcessHandle@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K@Z
 *     ?HamSrvCreateActivityForProcess@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAXPEAU_HAM_ACTIVITY_PROPERTIES@@PEA_K@Z
 * Callees:
 *     ?HampHostAcquireLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?RmHostFromHamHost@@YAPEAU_RM_ACTIVITY_HOST@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CempLockTrackerMarkReleased
 */

__int64 __fastcall HampHostQueryHostGenerationForProcess(_RTL_SRWLOCK *a1, void *a2, unsigned __int64 *a3)
{
  __int64 v6; // rdx
  unsigned __int64 Ptr; // r9
  unsigned int v8; // edi
  struct _RM_ACTIVITY_HOST *v9; // rsi
  unsigned __int64 v10; // rbp
  DWORD v11; // ecx

  HampHostAcquireLockSharedEx(a1, 0LL);
  Ptr = (unsigned __int64)a1[102].Ptr;
  v8 = 0;
  if ( Ptr )
  {
    v9 = RmHostFromHamHost((struct _RM_HAM_ACTIVITY_HOST *)a1);
    while ( 1 )
    {
      v10 = Ptr;
      CempLockTrackerMarkReleased(HampLockTrackerId, v6, 1u);
      RtlReleaseSRWLockShared(a1);
      if ( !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD, int, void *))(*(_QWORD *)(*((_QWORD *)v9 + 6) + 40LL) + 80LL))(
              (__int64)v9 + 552,
              *((unsigned int *)v9 + 155),
              (__int64)v9 + 88,
              *((unsigned int *)v9 + 156),
              *((_QWORD *)v9 + 4),
              *((_BYTE *)v9 + 656) != 0 ? 4 : 0,
              a2) )
      {
        return (unsigned int)-1073741394;
      }
      HampHostAcquireLockSharedEx(a1, 0LL);
      Ptr = (unsigned __int64)a1[102].Ptr;
      if ( v10 == Ptr )
      {
        goto LABEL_5;
      }
    }
  }
  else
  {
LABEL_5:
    v11 = HampLockTrackerId;
    *a3 = Ptr;
    CempLockTrackerMarkReleased(v11, v6, 1u);
    RtlReleaseSRWLockShared(a1);
  }
  return v8;
}
