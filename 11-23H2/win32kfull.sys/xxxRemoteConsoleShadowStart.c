/*
 * XREFs of xxxRemoteConsoleShadowStart
 * Callers:
 *     <none>
 * Callees:
 *     ?FindMirrorDriver@@YAJPEBGPEAU_DISPLAY_DEVICEW@@@Z
 *     __security_check_cookie
 *     bDrvReconnect
 *     GreConsoleShadowStart
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall xxxRemoteConsoleShadowStart(__int64 a1, const WCHAR *a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  _QWORD *RemoteContext; // r12
  char v9; // si
  __int64 v10; // xmm0_8
  void *v11; // rax
  int v12; // ebx
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  NTSTATUS MirrorDriver; // edi
  __int64 v18; // r9
  __int64 v19; // rdx
  unsigned __int64 v20; // xmm0_8
  Gre::Base *HDEV; // rax
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-D8h]
  POBJECT_HANDLE_INFORMATION HandleInformationa; // [rsp+28h] [rbp-D8h]
  PVOID Object; // [rsp+40h] [rbp-C0h] BYREF
  PVOID v26; // [rsp+48h] [rbp-B8h] BYREF
  PVOID v27; // [rsp+50h] [rbp-B0h] BYREF
  PVOID v28; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v30[68]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v31; // [rsp+B4h] [rbp-4Ch]
  int v32; // [rsp+B8h] [rbp-48h]
  int v33; // [rsp+BCh] [rbp-44h]
  int v34; // [rsp+C0h] [rbp-40h]
  int v35; // [rsp+118h] [rbp+18h]
  int v36; // [rsp+11Ch] [rbp+1Ch]
  int v37; // [rsp+120h] [rbp+20h]
  _DISPLAY_DEVICEW v38; // [rsp+150h] [rbp+50h] BYREF

  memset_0(v30, 0, 0xDCuLL);
  memset_0(&v38, 0, sizeof(v38));
  DestinationString = 0LL;
  RemoteContext = (_QWORD *)GreGetRemoteContext();
  v9 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || (LOBYTE(v6) = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    LOBYTE(v6) = 0;
  }
  LOBYTE(v7) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      (__int64)WPP_GLOBAL_Control,
      4u,
      3u,
      0xCu,
      (LPGUID)&WPP_38afe8d8a8303f1671169ac824553c0d_Traceguids);
  }
  if ( gbConnected && !gProtocolType )
  {
    gConsoleShadowhDev = 0LL;
    gfRemotingConsole = 0;
    v10 = *(_QWORD *)(a1 + 268);
    gpConsoleShadowThinWireCache = ThinWireCache;
    ghConsoleShadowVideoChannel = *(HANDLE *)(a1 + 32);
    ghConsoleShadowBeepChannel = *(HANDLE *)(a1 + 40);
    ghConsoleShadowKeyboardChannel = *(HANDLE *)(a1 + 56);
    v11 = *(void **)(a1 + 64);
    gRemoteClientKeyboardType = v10;
    ghConsoleShadowThinwireChannel = v11;
    *((_DWORD *)&gRemoteClientKeyboardType + 2) = *(_DWORD *)(a1 + 276);
    v12 = *(_DWORD *)(a1 + 240);
    *(_DWORD *)(SGDGetUserSessionState(gRemoteClientKeyboardType, v6, v7) + 15920) = v12;
    v13 = *(_DWORD *)(a1 + 244);
    Object = 0LL;
    *(_DWORD *)(SGDGetUserSessionState(v15, v14, v16) + 13828) = v13;
    MirrorDriver = ObReferenceObjectByHandle(*(HANDLE *)(a1 + 72), 2u, (POBJECT_TYPE)ExEventObjectType, 0, &Object, 0LL);
    gpConsoleShadowDisplayChangeEvent = Object;
    if ( MirrorDriver < 0 )
    {
      goto LABEL_29;
    }
    v26 = 0LL;
    MirrorDriver = ObReferenceObjectByHandle(ghConsoleShadowVideoChannel, 0, 0LL, 0, &v26, 0LL);
    if ( MirrorDriver < 0 )
    {
      goto LABEL_29;
    }
    gConsoleShadowVideoFileObject = v26;
    IoGetRelatedDeviceObject((PFILE_OBJECT)v26);
    v27 = 0LL;
    MirrorDriver = ObReferenceObjectByHandle(ghConsoleShadowThinwireChannel, 0, 0LL, 0, &v27, 0LL);
    gConsoleShadowThinwireFileObject = v27;
    if ( MirrorDriver < 0 )
    {
      goto LABEL_29;
    }
    if ( (unsigned int)GreConsoleShadowStart(RemoteContext) )
    {
      v28 = 0LL;
      MirrorDriver = ObReferenceObjectByHandle(ghConsoleShadowBeepChannel, 0, 0LL, 0, &v28, 0LL);
      gpConsoleShadowBeepDevice = v28;
      if ( MirrorDriver < 0 )
      {
LABEL_29:
        if ( gConsoleShadowVideoFileObject )
        {
          ObfDereferenceObject(gConsoleShadowVideoFileObject);
          gConsoleShadowVideoFileObject = 0LL;
        }
        if ( gConsoleShadowThinwireFileObject )
        {
          ObfDereferenceObject(gConsoleShadowThinwireFileObject);
          gConsoleShadowThinwireFileObject = 0LL;
        }
        if ( gpConsoleShadowBeepDevice )
        {
          ObfDereferenceObject(gpConsoleShadowBeepDevice);
          gpConsoleShadowBeepDevice = 0LL;
        }
        if ( gpConsoleShadowDisplayChangeEvent )
        {
          ObfDereferenceObject(gpConsoleShadowDisplayChangeEvent);
          gpConsoleShadowDisplayChangeEvent = 0LL;
        }
        return (unsigned int)MirrorDriver;
      }
      MirrorDriver = FindMirrorDriver(a2, &v38);
      if ( MirrorDriver < 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v9 = 0;
        }
        if ( v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v9,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            v18,
            4u,
            3u,
            0xDu,
            (LPGUID)&WPP_38afe8d8a8303f1671169ac824553c0d_Traceguids);
        }
        goto LABEL_29;
      }
      RtlInitUnicodeString(&DestinationString, v38.DeviceName);
      v32 = 1835040;
      v31 = 220;
      v35 = *(_DWORD *)(a1 + 248);
      LODWORD(HandleInformation) = 0;
      v19 = *(_QWORD *)(*gpDispInfo + 24LL);
      v20 = _mm_srli_si128(*(__m128i *)(*gpDispInfo + 24LL), 8).m128i_u64[0];
      v33 = *(_OWORD *)(*gpDispInfo + 24LL);
      v34 = HIDWORD(v19);
      v37 = HIDWORD(v20) - HIDWORD(v19);
      v36 = v20 - v19;
      if ( !(unsigned int)xxxUserChangeDisplaySettings(
                            (__int64)&DestinationString,
                            (__int64)v30,
                            0LL,
                            268435457LL,
                            0LL,
                            (__int64)HandleInformation,
                            a3) )
      {
        LODWORD(HandleInformationa) = 0;
        if ( !(unsigned int)xxxUserChangeDisplaySettings(0LL, 0LL, 0LL, 0LL, 0LL, (__int64)HandleInformationa, a3) )
        {
          HDEV = (Gre::Base *)DrvGetHDEV((__int64)&DestinationString);
          gConsoleShadowhDev = (__int64)HDEV;
          if ( HDEV )
          {
            gfRemotingConsole = 1;
            if ( (unsigned int)bDrvReconnect(
                                 HDEV,
                                 (__int64)ghConsoleShadowThinwireChannel,
                                 (__int64)gConsoleShadowThinwireFileObject,
                                 0) )
            {
              HDXDrvEscape(gConsoleShadowhDev, 2LL, gptmrWD, 8LL);
              return (unsigned int)MirrorDriver;
            }
          }
        }
      }
    }
    MirrorDriver = STATUS_UNSUCCESSFUL;
    goto LABEL_29;
  }
  return 3221225473LL;
}
