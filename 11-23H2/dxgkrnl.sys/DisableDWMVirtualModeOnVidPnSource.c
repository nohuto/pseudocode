/*
 * XREFs of ?DisableDWMVirtualModeOnVidPnSource@@YAJII@Z
 * Callers:
 *     DxgkSetVidPnSourceOwner
 * Callees:
 *     ??0CCD_TOPOLOGY@@QEAA@GG@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0MANAGEDPRIMARIESTRACKER@@QEAA@PEAVADAPTER_DISPLAY@@PEAVDXGPROCESS@@@Z
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1MANAGEDPRIMARIESTRACKER@@QEAA@XZ
 *     ?AcquireExclusive@COREDEVICEACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEAD@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireWin32kAndPDEVLocks@MANAGEDPRIMARIESTRACKER@@QEAAXXZ
 *     ?ApplyTopology@CCD_TOPOLOGY@@QEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DisableDWMCloneAndDWMVirtualMode@CCD_TOPOLOGY@@QEAAJPEAU_LUID@@I@Z
 *     ?Functionalize@CCD_TOPOLOGY@@QEAAJI_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 *     ?RetrieveActive@CCD_TOPOLOGY@@QEAAJ_N00PEAG@Z
 *     __security_check_cookie
 *     DxgkGetGlobalRawmodeFlag
 *     DxgkLogInternalTriageEvent
 *     DxgkNotifyDisplayChange
 *     memset
 */

__int64 __fastcall DisableDWMVirtualModeOnVidPnSource(__int64 a1, __int64 a2)
{
  int v2; // r12d
  __int64 v3; // rdi
  struct _KTHREAD **Current; // rax
  struct DXGPROCESS *v5; // r14
  struct DXGDEVICE *v7; // rbx
  int v8; // ebx
  __int64 v9; // r15
  __int64 v10; // r9
  unsigned __int16 v11; // bx
  int v12; // eax
  __int64 v13; // rdi
  __int64 v14; // rdx
  const wchar_t *v15; // r9
  int v16; // eax
  ULONG v17; // edi
  int v18; // eax
  int v19; // eax
  __int64 v20; // rcx
  unsigned int v21; // r9d
  __int64 v22; // rdx
  __int64 v23; // r8
  unsigned __int16 i; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGDEVICE *v25; // [rsp+58h] [rbp-A8h] BYREF
  struct DXGDEVICE *v26; // [rsp+60h] [rbp-A0h] BYREF
  struct _LUID v27; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v28[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v29[8]; // [rsp+80h] [rbp-80h] BYREF
  PULONG_PTR PushLock; // [rsp+88h] [rbp-78h]
  int v31; // [rsp+90h] [rbp-70h]
  _BYTE v32[64]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v33; // [rsp+E0h] [rbp-20h]
  _BYTE v34[432]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v35[10]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _BYTE v36[8]; // [rsp+310h] [rbp+210h] BYREF
  _BYTE v37[64]; // [rsp+318h] [rbp+218h] BYREF
  _BYTE v38[88]; // [rsp+358h] [rbp+258h] BYREF

  v2 = a2;
  v3 = (unsigned int)a1;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(a1, a2);
  v5 = (struct DXGPROCESS *)Current;
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, 3383LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 3383LL, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  v25 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v26, v3, Current, &v25);
  v7 = v25;
  if ( v25 )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v28, v25);
    DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v29, (struct _KTHREAD **)v7 + 18, 0);
    DXGPUSHLOCK::AcquireExclusive(PushLock);
    v31 = 2;
    v9 = *((_QWORD *)v7 + 235);
    if ( !v9 )
    {
      WdLogSingleEntry1(2LL, v3);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DisableDWMVirtualModeOnVidPnSource function cannot be called on a render only device (0x%I64x)",
        v3,
        0LL,
        0LL,
        0LL,
        0LL);
      v8 = -1073741637;
      goto LABEL_34;
    }
    MANAGEDPRIMARIESTRACKER::MANAGEDPRIMARIESTRACKER(
      (MANAGEDPRIMARIESTRACKER *)v34,
      *(struct ADAPTER_DISPLAY **)(v9 + 2920),
      v5);
    MANAGEDPRIMARIESTRACKER::AcquireWin32kAndPDEVLocks((MANAGEDPRIMARIESTRACKER *)v34);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v36, (__int64)v7, 1, v10, 0);
    v8 = COREDEVICEACCESS::AcquireExclusive((__int64)v36, 2);
    if ( v8 >= 0 )
    {
      v27 = *(struct _LUID *)(v9 + 404);
      COREDEVICEACCESS::Release((COREDEVICEACCESS *)v36);
      v11 = 8;
      CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)v32, 8u, 0);
      for ( i = 8; ; v11 = i )
      {
        if ( (unsigned __int16)CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)v32, v11) < v11 )
        {
          v13 = v11;
          WdLogSingleEntry1(6LL, v11);
          v14 = 262145LL;
          v15 = L"Failed to reserve the memory for active topology. (RequiredPathsCount = %I64u)";
          v8 = -1073741801;
          goto LABEL_31;
        }
        v12 = CCD_TOPOLOGY::RetrieveActive((CCD_TOPOLOGY *)v32, 0, 0, 0, &i);
        v8 = v12;
        if ( v12 != -1073741789 )
        {
          break;
        }
      }
      if ( v12 < 0 )
      {
        v13 = v12;
        WdLogSingleEntry1(2LL, v12);
        v14 = 0x40000LL;
        v15 = L"Failed to set active topology, Status = 0x%I64x)";
LABEL_31:
        DxgkLogInternalTriageEvent(0LL, v14, 0xFFFFFFFFLL, v15, v13, 0LL, 0LL, 0LL, 0LL);
        goto LABEL_32;
      }
      v16 = CCD_TOPOLOGY::DisableDWMCloneAndDWMVirtualMode((CCD_TOPOLOGY *)v32, &v27, v2);
      v8 = v16;
      if ( v16 < 0 )
      {
        v13 = v16;
        WdLogSingleEntry1(2LL, v16);
        v14 = 0x40000LL;
        v15 = L"Failed to set physical mode/IHV clone, (Status = 0x%I64x)";
        goto LABEL_31;
      }
      v17 = 0;
      if ( DxgkGetGlobalRawmodeFlag() )
      {
        v17 = 0x20000;
      }
      v18 = CCD_TOPOLOGY::Functionalize((CCD_TOPOLOGY *)v32, v17, 0);
      v8 = v18;
      if ( v18 < 0 )
      {
        v13 = v18;
        WdLogSingleEntry1(2LL, v18);
        v14 = 0x40000LL;
        v15 = L"Failed to functionalize the new topology, (Status = 0x%I64x)";
        goto LABEL_31;
      }
      memset(v35, 0, 0x48uLL);
      EtwActivityIdControl(3u, (LPGUID)&v35[1]);
      v35[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      LODWORD(v35[3]) = 57;
      LOBYTE(v35[6]) = -1;
      v19 = CCD_TOPOLOGY::ApplyTopology((CCD_TOPOLOGY *)v32, v17, (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v35);
      v8 = v19;
      if ( v19 < 0 )
      {
        v13 = v19;
        WdLogSingleEntry1(2LL, v19);
        v14 = 0x40000LL;
        v15 = L"Failed to apply the new topology, (Status = 0x%I64x)";
        goto LABEL_31;
      }
      v20 = *(_QWORD *)(v33 + 48);
      if ( v20 )
      {
        v21 = *(_DWORD *)(v33 + 40);
        v22 = 0LL;
        if ( v21 )
        {
          while ( 1 )
          {
            v23 = 340LL * (unsigned int)v22;
            if ( *(_DWORD *)(v23 + v20 + 88) || *(_DWORD *)(v23 + v20 + 92) || *(_DWORD *)(v23 + v20 + 124) )
            {
              break;
            }
            v22 = (unsigned int)(v22 + 1);
            if ( (unsigned int)v22 >= v21 )
            {
              goto LABEL_32;
            }
          }
          DxgkNotifyDisplayChange(0LL, v22);
        }
      }
LABEL_32:
      CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v32);
    }
    COREACCESS::~COREACCESS((COREACCESS *)v38);
    COREACCESS::~COREACCESS((COREACCESS *)v37);
    MANAGEDPRIMARIESTRACKER::~MANAGEDPRIMARIESTRACKER((MANAGEDPRIMARIESTRACKER *)v34);
LABEL_34:
    DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v29);
    if ( v28[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v28);
    }
    goto LABEL_36;
  }
  WdLogSingleEntry1(2LL, v3);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Invalid hDevice (0x%I64x) specified",
    v3,
    0LL,
    0LL,
    0LL,
    0LL);
  v8 = -1073741811;
LABEL_36:
  if ( v26 )
  {
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v26 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v26 + 2), v26);
    }
  }
  return (unsigned int)v8;
}
