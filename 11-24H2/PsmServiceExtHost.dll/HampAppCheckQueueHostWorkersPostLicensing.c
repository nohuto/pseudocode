/*
 * XREFs of ?HampAppCheckQueueHostWorkersPostLicensing@@YAXPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampAppCheckDowngradeLicense@@YAKPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampAppCheckWaitForLicenseForHost@@YAKPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampAppGetFirstHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_APPLICATION@@@Z
 *     ?HampAppGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     CempLockAcquireExclusive
 */

void __fastcall HampAppCheckQueueHostWorkersPostLicensing(
        struct _HAM_APPLICATION *a1,
        struct _RM_HAM_ACTIVITY_HOST *a2)
{
  struct _RM_HAM_ACTIVITY_HOST *i; // rax
  __int64 v4; // rbx
  DWORD v5; // esi
  _QWORD *Value; // rdi
  __int64 *v7; // rax
  __int64 v8; // rcx

  for ( i = HampAppGetFirstHost(a1);
        ;
        i = (struct _RM_HAM_ACTIVITY_HOST *)HampAppGetNextHost((struct _RM_HAM_ACTIVITY_HOST *)v4) )
  {
    v4 = (__int64)i;
    if ( !i )
    {
      break;
    }
    if ( i != a2 )
    {
      v5 = HampLockTrackerId;
      if ( HampLockTrackerId != -1 )
      {
        Value = TlsGetValue(HampLockTrackerId);
        if ( (*(_QWORD *)TlsGetValue(v5) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
        {
          NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
        }
        *Value |= 2uLL;
        ++Value[2];
      }
      CempLockAcquireExclusive(v4);
      HampHostCheckQueueStateWorker((struct _RM_HAM_ACTIVITY_HOST *)v4, 0);
      if ( HampLockTrackerId != -1 )
      {
        v7 = (__int64 *)TlsGetValue(HampLockTrackerId);
        v8 = *v7;
        if ( (*v7 & 2) == 0 )
        {
          NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
        }
        if ( v7[2]-- == 1 )
        {
          *v7 = v8 & 0xFFFFFFFFFFFFFFFDuLL;
        }
      }
      *(_DWORD *)(v4 + 8) = 0;
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v4);
    }
  }
}
