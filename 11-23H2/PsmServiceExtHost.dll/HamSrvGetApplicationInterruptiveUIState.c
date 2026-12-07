/*
 * XREFs of ?HamSrvGetApplicationInterruptiveUIState@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAEKKPEAK@Z
 * Callers:
 *     HamRpcSrvGetApplicationInterruptiveUIState
 * Callees:
 *     ?HampAppFind@@YAPEAU_HAM_APPLICATION@@PEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_APPLICATION_INFO@@@Z
 *     ?HampAppGetInterruptiveUIState@@YAKPEAU_HAM_APPLICATION@@@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     CempUtilValidateSid
 *     CemRcObjectDereference
 *     memset_0
 */

__int64 __fastcall HamSrvGetApplicationInterruptiveUIState(
        struct _HOST_ACTIVITY_MANAGER *a1,
        char *a2,
        unsigned __int8 *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int *a6)
{
  char v9; // r15
  DWORD v10; // ebx
  _WORD *v11; // rax
  __int64 v12; // rdx
  __int16 v13; // cx
  struct _HAM_APPLICATION *v14; // rax
  struct _HAM_APPLICATION *v15; // rbx
  unsigned int InterruptiveUIState; // eax
  unsigned int v17; // edi
  int v18; // eax
  __int64 v19; // rax
  int v21; // ecx
  char v23; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v24; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v25; // [rsp+38h] [rbp-C8h] BYREF
  struct _HOST_ACTIVITY_MANAGER *v26; // [rsp+40h] [rbp-C0h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-B8h] BYREF
  EVENT_DESCRIPTOR v28; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE TlsValue[144]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v30[464]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE DestinationSid[68]; // [rsp+2D0h] [rbp+1D0h] BYREF
  unsigned int v32; // [rsp+314h] [rbp+214h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+320h] [rbp+220h] BYREF
  void *v34; // [rsp+330h] [rbp+230h]
  int v35; // [rsp+338h] [rbp+238h]
  int v36; // [rsp+33Ch] [rbp+23Ch]
  _EVENT_DATA_DESCRIPTOR v37; // [rsp+340h] [rbp+240h] BYREF
  void *v38; // [rsp+350h] [rbp+250h]
  int v39; // [rsp+358h] [rbp+258h]
  int v40; // [rsp+35Ch] [rbp+25Ch]
  unsigned int *v41; // [rsp+360h] [rbp+260h]
  __int64 v42; // [rsp+368h] [rbp+268h]
  char *v43; // [rsp+370h] [rbp+270h]
  int v44; // [rsp+378h] [rbp+278h]
  int v45; // [rsp+37Ch] [rbp+27Ch]
  unsigned __int8 *v46; // [rsp+380h] [rbp+280h]
  int v47; // [rsp+388h] [rbp+288h]
  int v48; // [rsp+38Ch] [rbp+28Ch]
  unsigned int *v49; // [rsp+390h] [rbp+290h]
  __int64 v50; // [rsp+398h] [rbp+298h]
  char *v51; // [rsp+3A0h] [rbp+2A0h]
  __int64 v52; // [rsp+3A8h] [rbp+2A8h]

  v26 = a1;
  if ( (unsigned int)dword_1800DB218 > 4 && (qword_1800DB228 & 0x40) != 0 && (qword_1800DB230 & 0x40) == qword_1800DB230 )
  {
    *(_DWORD *)&EventDescriptor.Level = 260;
    UserData.Ptr = (ULONGLONG)off_1800DB220;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 64LL;
    UserData.Size = *(unsigned __int16 *)off_1800DB220;
    v34 = &unk_1800C022C;
    UserData.Reserved = 2;
    v35 = 33;
    v36 = 1;
    v24 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800DB238, &EventDescriptor, 0LL, 0LL, 2u, &UserData);
  }
  v9 = 0;
  memset_0(TlsValue, 0, 0x88uLL);
  v10 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    if ( TlsGetValue(HampLockTrackerId) )
    {
      __int2c();
    }
    TlsSetValue(v10, TlsValue);
  }
  if ( (unsigned __int8)PsmIsValidKey((__int64)a2) )
  {
    if ( (int)CempUtilValidateSid(a3, a4) < 0 )
    {
      v17 = -1073741584;
    }
    else
    {
      memset_0(v30, 0, 0x218uLL);
      if ( (unsigned __int8)PsmIsValidKey((__int64)a2) )
      {
        CempUtilValidateSid(a3, a4);
      }
      v11 = v30;
      v12 = 232LL;
      while ( v12 != -2147483414 )
      {
        v13 = *(_WORD *)((char *)v11 + a2 - v30);
        if ( !v13 )
        {
          break;
        }
        *v11++ = v13;
        if ( !--v12 )
        {
          --v11;
          break;
        }
      }
      *v11 = 0;
      RtlCopySid(0x44u, DestinationSid, a3);
      v32 = a5;
      v14 = HampAppFind((_RTL_SRWLOCK *)v26, (struct _HAM_APPLICATION_INFO *)v30);
      v15 = v14;
      if ( v14 )
      {
        InterruptiveUIState = HampAppGetInterruptiveUIState((_RTL_SRWLOCK *)v14);
        *a6 = InterruptiveUIState;
        v9 = InterruptiveUIState;
        v17 = 0;
        CemRcObjectDereference(v15);
      }
      else
      {
        v17 = -1073741275;
      }
    }
  }
  else
  {
    v17 = -1073741585;
  }
  if ( (unsigned int)dword_1800DB218 > 4 && (qword_1800DB228 & 8) != 0 && (qword_1800DB230 & 8) == qword_1800DB230 )
  {
    v23 = v9;
    v51 = &v23;
    v49 = &v25;
    v25 = a5;
    v24 = v17;
    v52 = 1LL;
    v50 = 4LL;
    v18 = a3[1];
    v46 = a3;
    v48 = 0;
    v47 = 4 * v18 + 8;
    if ( a2 )
    {
      v19 = -1LL;
      while ( *(_WORD *)&a2[2 * v19++ + 2] != 0 )
      {
        ;
      }
      v21 = 2 * v19 + 2;
    }
    else
    {
      a2 = (char *)word_1800B66B4;
      v21 = 2;
    }
    v44 = v21;
    v41 = &v24;
    *(_DWORD *)&v28.Level = 516;
    v37.Ptr = (ULONGLONG)off_1800DB220;
    v43 = a2;
    v45 = 0;
    v42 = 4LL;
    *(_DWORD *)&v28.Id = 184549376;
    v28.Keyword = 8LL;
    v37.Size = *(unsigned __int16 *)off_1800DB220;
    v38 = &unk_1800C1013;
    v37.Reserved = 2;
    v39 = 96;
    v40 = 1;
    LODWORD(v26) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800DB238, &v28, 0LL, 0LL, 7u, &v37);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  return v17;
}
