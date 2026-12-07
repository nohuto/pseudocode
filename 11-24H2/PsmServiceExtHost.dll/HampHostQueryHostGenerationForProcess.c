/*
 * XREFs of ?HampHostQueryHostGenerationForProcess@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAXPEA_K@Z
 * Callers:
 *     ?HampHostFindByProcessHandle@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K@Z
 *     ?HamSrvCreateActivity@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKKK_KPEAU_HAM_ACTIVITY_PROPERTIES@@PEAXPEA_K@Z
 *     ?HamSrvCreateActivityForProcess@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAXPEAU_HAM_ACTIVITY_PROPERTIES@@PEA_K@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall HampHostQueryHostGenerationForProcess(PRTL_SRWLOCK SRWLock, void *a2, unsigned __int64 *a3)
{
  unsigned int v3; // esi
  PVOID v5; // r14
  DWORD v8; // ebp
  _QWORD *Value; // rbx
  PVOID Ptr; // rax
  DWORD v11; // ecx
  __int64 *v12; // rax
  __int64 v13; // rcx
  bool v14; // zf
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned __int8 (__fastcall *v17)(__int64, __int64, __int64, __int64, __int64, int, void *); // rbx
  __int64 v18; // rcx
  __int64 v19; // r11
  __int64 v20; // rcx
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  char v25; // al
  __int64 v26; // rcx
  __int64 *v27; // rax
  __int64 v28; // rcx

  v3 = 0;
  v5 = 0LL;
  while ( 1 )
  {
    v8 = HampLockTrackerId;
    if ( HampLockTrackerId != -1 )
    {
      Value = TlsGetValue(HampLockTrackerId);
      if ( (*(_QWORD *)TlsGetValue(v8) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
      }
      *Value |= 2uLL;
      ++Value[2];
    }
    RtlAcquireSRWLockShared(SRWLock);
    Ptr = SRWLock[102].Ptr;
    v11 = HampLockTrackerId;
    if ( v5 == Ptr )
    {
      break;
    }
    v5 = SRWLock[102].Ptr;
    if ( HampLockTrackerId != -1 )
    {
      v12 = (__int64 *)TlsGetValue(HampLockTrackerId);
      v13 = *v12;
      if ( (*v12 & 2) == 0 )
      {
        NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
      }
      v14 = v12[2]-- == 1;
      if ( v14 )
      {
        *v12 = v13 & 0xFFFFFFFFFFFFFFFDuLL;
      }
    }
    RtlReleaseSRWLockShared(SRWLock);
    v15 = 48LL;
    if ( SRWLock )
    {
      v15 = (__int64)&SRWLock[-2];
    }
    v16 = 88LL;
    v17 = *(unsigned __int8 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, int, void *))(*(_QWORD *)(*(_QWORD *)v15 + 40LL) + 80LL);
    v18 = 32LL;
    if ( SRWLock )
    {
      v18 = (__int64)&SRWLock[-4];
    }
    v19 = *(_QWORD *)v18;
    v20 = 624LL;
    if ( SRWLock )
    {
      v20 = (__int64)&SRWLock[70];
    }
    v21 = *(unsigned int *)v20;
    v22 = 620LL;
    if ( SRWLock )
    {
      v22 = (__int64)&SRWLock[69].Ptr + 4;
    }
    v23 = *(unsigned int *)v22;
    v24 = 656LL;
    if ( SRWLock )
    {
      v24 = (__int64)&SRWLock[74];
    }
    v25 = *(_BYTE *)v24;
    v26 = 552LL;
    if ( SRWLock )
    {
      v16 = (__int64)&SRWLock[3];
      v26 = (__int64)&SRWLock[61];
    }
    if ( !v17(v26, v23, v16, v21, v19, v25 != 0 ? 4 : 0, a2) )
    {
      return (unsigned int)-1073741394;
    }
  }
  *a3 = (unsigned __int64)Ptr;
  if ( v11 != -1 )
  {
    v27 = (__int64 *)TlsGetValue(v11);
    v28 = *v27;
    if ( (*v27 & 2) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    v14 = v27[2]-- == 1;
    if ( v14 )
    {
      *v27 = v28 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  RtlReleaseSRWLockShared(SRWLock);
  return v3;
}
