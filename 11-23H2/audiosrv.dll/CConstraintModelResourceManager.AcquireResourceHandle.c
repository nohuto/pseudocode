/*
 * XREFs of ?AcquireResourceHandle@CConstraintModelResourceManager@@AEAAJPEAU_ResourceInfo@@KKHPEA_K@Z
 * Callers:
 *     ?AcquirePhoneCallResource@CConstraintModelResourceManager@@UEAAJPEA_K@Z
 *     ?AcquireSaDeviceResource@CConstraintModelResourceManager@@UEAAJPEAVCEndpointCharacteristics@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@KPEA_K@Z
 *     ?AssignResourceGroup@CConstraintModelResourceManager@@AEAAJPEAUIMMDevice@@PEBG1KPEAU_ResourceInfo@@KKHPEAUResourceHandleInfo@@@Z
 *     ?QueryAvailabilitySaDeviceResource@CConstraintModelResourceManager@@UEAAHPEAVCEndpointCharacteristics@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@K@Z
 *     ?ReacquireResourceHandle@CConstraintModelResourceManager@@AEAAJ_KPEAU_ResourceInfo@@KKPEA_K@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?GetRmResourceSet@CConstraintModelResourceManager@@AEAAJPEAU_ResourceInfo@@KKPEAURmResourceInfo@@@Z
 *     ?ProcessRevokedResources@CConstraintModelResourceManager@@AEAAXXZ
 *     __security_check_cookie
 *     WPP_SF_D
 *     WPP_SF_dI
 */

__int64 __fastcall CConstraintModelResourceManager::AcquireResourceHandle(
        _RTL_CRITICAL_SECTION *this,
        struct _ResourceInfo *a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        unsigned __int64 *a6)
{
  int v6; // r14d
  unsigned int v10; // r15d
  struct RmResourceInfo *v11; // rax
  CConstraintModelResourceManager *v12; // rcx
  __int64 v13; // r8
  struct RmResourceInfo *v14; // rdi
  int RmResourceSet; // ebx
  DWORD CurrentProcessId; // eax
  __int64 LockSemaphore; // rbx
  DWORD v18; // eax
  __int64 v20; // [rsp+30h] [rbp-49h]
  __int64 v21; // [rsp+38h] [rbp-41h]
  int v22; // [rsp+50h] [rbp-29h] BYREF
  __int64 v23; // [rsp+58h] [rbp-21h] BYREF
  HANDLE Handles; // [rsp+60h] [rbp-19h] BYREF
  __int128 v25; // [rsp+68h] [rbp-11h] BYREF

  v6 = 0;
  v23 = 0LL;
  v22 = 0;
  v10 = 100;
  if ( a4 <= 0x64 )
  {
    v10 = a4;
  }
  v11 = (struct RmResourceInfo *)operator new(saturated_mul(a3, 0x18uLL));
  v14 = v11;
  if ( v11 )
  {
    RmResourceSet = CConstraintModelResourceManager::GetRmResourceSet(v12, a2, a3, v10, v11);
    if ( RmResourceSet >= 0 )
    {
      if ( a5 )
      {
        CurrentProcessId = GetCurrentProcessId();
        RmResourceSet = RmAvailabilityCheck(a3, (__int64)v14, v10, CurrentProcessId);
LABEL_24:
        operator delete(v14);
        return (unsigned int)RmResourceSet;
      }
      LockSemaphore = (__int64)this[2].LockSemaphore;
      v18 = GetCurrentProcessId();
      LODWORD(v21) = 0;
      LODWORD(v20) = 0;
      RmResourceSet = RmAcquireResources(
                        a3,
                        (__int64)v14,
                        v10,
                        v18,
                        (__int64)this,
                        LockSemaphore,
                        v20,
                        v21,
                        (__int64)&v22,
                        (__int64)&v23);
      if ( RmResourceSet >= 0 )
      {
        if ( !v22 )
        {
LABEL_18:
          *a6 = v23;
LABEL_27:
          operator delete(v14);
LABEL_28:
          if ( RmResourceSet < 0 )
          {
            if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x11u,
                (__int64)&WPP_2b5f394d6942332cf81378c5e0b14847_Traceguids,
                RmResourceSet);
            }
          }
          else if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_dI(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, v13, v10, *a6);
          }
          return (unsigned int)RmResourceSet;
        }
        while ( 1 )
        {
          Handles = this[2].LockSemaphore;
          if ( WaitForMultipleObjects(1u, &Handles, 0, 0x3E8u) )
          {
            break;
          }
          CConstraintModelResourceManager::ProcessRevokedResources(this);
          v25 = 0LL;
          while ( (int)RmGetNotification(v23, (__int64)&v25) >= 0 )
          {
            if ( (_DWORD)v25 )
            {
              if ( (_DWORD)v25 == 1 )
              {
                RmResourceSet = -2005139335;
              }
            }
            else
            {
              v6 = 1;
            }
          }
          if ( RmResourceSet < 0 )
          {
            goto LABEL_20;
          }
          if ( v6 )
          {
            goto LABEL_18;
          }
        }
        RmResourceSet = -2005139335;
LABEL_20:
        RmReleaseResources(v23);
LABEL_26:
        if ( !v14 )
        {
          goto LABEL_28;
        }
        goto LABEL_27;
      }
LABEL_25:
      RmResourceSet = -2005139335;
      goto LABEL_26;
    }
  }
  else
  {
    RmResourceSet = -2147024882;
  }
  if ( !a5 )
  {
    goto LABEL_25;
  }
  if ( v14 )
  {
    goto LABEL_24;
  }
  return (unsigned int)RmResourceSet;
}
