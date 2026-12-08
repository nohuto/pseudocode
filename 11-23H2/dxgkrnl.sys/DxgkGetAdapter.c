/*
 * XREFs of DxgkGetAdapter
 * Callers:
 *     <none>
 * Callees:
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgkpFindDefaultRenderAdapterForSession@@YAJAEAU_LUID@@AEAVDXGADAPTER_REFERENCE@@PEAKAEAE@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?SetAdapterLuidInRemoteSession@DXGSESSIONDATA@@QEAAXPEAVDXGADAPTER@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkGetAdapter(_QWORD *a1, struct _LUID *a2, PDEVICE_OBJECT *a3, _QWORD *a4, _BYTE *a5)
{
  unsigned int *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  DXGPROCESS *Current; // rax
  bool IsRemoteConnection; // al
  unsigned int *v14; // rcx
  int DefaultRenderAdapterForSession; // ebx
  __int64 v16; // rcx
  _DEVICE_OBJECT *DeviceAttachmentBaseRef; // rax
  __int64 v18; // rcx
  DXGSESSIONMGR *v19; // rbx
  unsigned int CurrentProcessSessionId; // eax
  DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  __int64 v22; // rdx
  unsigned __int8 v24; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v25[12]; // [rsp+54h] [rbp-2Ch] BYREF
  __int64 v26; // [rsp+60h] [rbp-20h]
  _BYTE v27[8]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v28; // [rsp+70h] [rbp-10h]
  char v29; // [rsp+78h] [rbp-8h]

  *(_DWORD *)&v25[8] = 0;
  v24 = 0;
  *(_QWORD *)v25 = (unsigned int)PsGetCurrentProcessSessionId(a1);
  v9 = 0LL;
  Current = DXGPROCESS::GetCurrent(v11, v10);
  if ( Current )
  {
    IsRemoteConnection = DXGPROCESS::IsRemoteConnection(Current);
    v14 = (unsigned int *)v25;
    if ( !IsRemoteConnection )
    {
      v14 = 0LL;
    }
    v9 = v14;
  }
  DefaultRenderAdapterForSession = DxgkpFindDefaultRenderAdapterForSession(a2, (DXGADAPTER **)&v25[4], v9, (bool *)&v24);
  if ( DefaultRenderAdapterForSession >= 0 )
  {
    v28 = *(_QWORD *)&v25[4];
    v29 = 0;
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v27);
    if ( *(_DWORD *)(*(_QWORD *)&v25[4] + 200LL) != 1
      || (v16 = *(_QWORD *)&v25[4], *(_BYTE *)(*(_QWORD *)&v25[4] + 2833LL)) )
    {
      DefaultRenderAdapterForSession = -1073741275;
      WdLogSingleEntry1(2LL, -1073741275LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkGetAdapter(): Aadapter found is not active, returning 0x%I64x.",
        -1073741275LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      *a2 = *(struct _LUID *)(*(_QWORD *)&v25[4] + 404LL);
      if ( a1 )
      {
        if ( !a4 )
        {
          WdLogSingleEntry1(1LL, 4617LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"(NULL != pReferenceCookie)",
            4617LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v16 = *(_QWORD *)&v25[4];
        }
        if ( !a3 )
        {
          WdLogSingleEntry1(1LL, 4618LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"(NULL != ppPhysicalDeviceHandle)",
            4618LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v16 = *(_QWORD *)&v25[4];
        }
        DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(*(PDEVICE_OBJECT *)(v16 + 216));
        *a3 = DeviceAttachmentBaseRef;
        ObfDereferenceObject(DeviceAttachmentBaseRef);
        v19 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
        if ( v19 )
        {
          CurrentProcessSessionId = PsGetCurrentProcessSessionId(v18);
          SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(
                                             v19,
                                             CurrentProcessSessionId);
          if ( SessionDataForSpecifiedSession )
          {
            DXGSESSIONDATA::SetAdapterLuidInRemoteSession(
              SessionDataForSpecifiedSession,
              *(struct DXGADAPTER **)&v25[4]);
          }
        }
        v22 = *(_QWORD *)&v25[4];
        if ( a5 )
        {
          *a5 = *(_BYTE *)(*(_QWORD *)&v25[4] + 209LL);
        }
        *a4 = v26;
        *a1 = v22;
        *(_QWORD *)&v25[4] = 0LL;
      }
      DefaultRenderAdapterForSession = 0;
    }
    if ( v29 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v27);
    }
  }
  DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)&v25[4], 0LL);
  return (unsigned int)DefaultRenderAdapterForSession;
}
