/*
 * XREFs of FlBindAdapter @ 0x1C008BB40
 * Callers:
 *     <none>
 * Callees:
 *     FlpCreateClientInterface @ 0x1C008BEA0 (FlpCreateClientInterface.c)
 *     FlpCreateInterface @ 0x1C008BF48 (FlpCreateInterface.c)
 *     FlpOpenAdapterComplete @ 0x1C008C1F4 (FlpOpenAdapterComplete.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C01564B4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpDestroyClientInterface @ 0x1C01BB8E4 (FlpDestroyClientInterface.c)
 *     FlpDestroyInterface @ 0x1C01BB938 (FlpDestroyInterface.c)
 *     FlpLogInterfaceBindFailure @ 0x1C01BBF88 (FlpLogInterfaceBindFailure.c)
 */

__int64 __fastcall FlBindAdapter(__int64 a1, void *a2, __int64 a3)
{
  unsigned int *v3; // r12
  _WORD *v4; // r15
  volatile signed __int32 *v5; // rsi
  __int64 Interface; // rax
  _QWORD *v10; // rbx
  int v11; // r8d
  unsigned int v12; // ecx
  unsigned int v13; // edx
  __int64 v14; // rax
  _OWORD *v15; // rax
  _OWORD *v16; // rcx
  __int64 ClientInterface; // rax
  NDIS_STATUS v18; // edi
  void (__fastcall *v19)(_QWORD *, __int64); // rax
  __int64 v21; // rcx
  unsigned int v22; // eax
  __int128 v23; // xmm0
  _OWORD *v24; // rax
  _NDIS_OPEN_PARAMETERS OpenParameters; // [rsp+40h] [rbp-40h] BYREF

  v3 = (unsigned int *)(a3 + 176);
  v4 = (_WORD *)(a1 + 92);
  v5 = 0LL;
  memset(&OpenParameters, 0, sizeof(OpenParameters));
  if ( (byte_1C0221742 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_FRAMING_BIND_PROGRESS,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *v3,
      *v4,
      0,
      0);
  Interface = FlpCreateInterface(a1);
  v10 = (_QWORD *)Interface;
  if ( Interface )
  {
    *(_DWORD *)(Interface + 156) |= 3u;
    *(_DWORD *)(Interface + 240) = *(_DWORD *)(a3 + 100);
    *(_QWORD *)(Interface + 1048) = *(_QWORD *)(a3 + 24);
    *(_QWORD *)(Interface + 1056) = *(_QWORD *)(a3 + 168);
    *(_QWORD *)(Interface + 944) = *(_QWORD *)(a3 + 168);
    *(_DWORD *)(Interface + 952) = *v3;
    *(_DWORD *)(Interface + 960) = 5;
    *(_DWORD *)(Interface + 968) = *(_DWORD *)(a3 + 36);
    *(_QWORD *)(Interface + 976) = *(_QWORD *)(a3 + 48);
    *(_QWORD *)(Interface + 984) = *(_QWORD *)(a3 + 64);
    *(_DWORD *)(Interface + 992) = *(_DWORD *)(a3 + 220);
    *(_BYTE *)(Interface + 1002) = *(_BYTE *)(a3 + 104);
    *(_DWORD *)(Interface + 1008) = *(_DWORD *)(a3 + 180);
    v11 = *(unsigned __int16 *)(a3 + 192);
    *(_DWORD *)(Interface + 1012) = v11;
    *(_DWORD *)(Interface + 1020) = *(_DWORD *)(a3 + 140);
    *(_DWORD *)(Interface + 1024) = *(_DWORD *)(a3 + 76);
    v12 = *(_DWORD *)(Interface + 1028) & 0xFFFFFFFB | (*(_DWORD *)(a3 + 184) != 2 ? 4 : 0);
    *(_DWORD *)(Interface + 1028) = v12;
    v13 = v12 & 0xFFFFFFF7 | (*(_DWORD *)(a3 + 184) != 1 ? 8 : 0);
    *(_DWORD *)(Interface + 1028) = v13;
    if ( *(_DWORD *)(a3 + 184) )
    {
      *(_BYTE *)(Interface + 1004) = 0;
      v13 &= 0xFFFFFF8F;
      *(_DWORD *)(Interface + 1028) = v13;
    }
    if ( v11 == 243 && *v4 == 23 )
      *(_DWORD *)(Interface + 1028) = v13 | 0x2000;
    *(_QWORD *)(Interface + 1072) = *(_QWORD *)(a3 + 16);
    v14 = *(_QWORD *)(a3 + 264);
    *((_OWORD *)v10 + 45) = *(_OWORD *)v14;
    *((_OWORD *)v10 + 46) = *(_OWORD *)(v14 + 16);
    *((_OWORD *)v10 + 47) = *(_OWORD *)(v14 + 32);
    v10[96] = *(_QWORD *)(v14 + 48);
    *((_DWORD *)v10 + 194) = *(_DWORD *)(v14 + 56);
    *((_DWORD *)v10 + 324) = *((_DWORD *)v10 + 183);
    memmove((char *)v10 + 1316, (const void *)(a3 + 106), *(unsigned __int16 *)(a3 + 104));
    v15 = *(_OWORD **)(a3 + 224);
    v16 = v10 + 135;
    if ( v15 )
    {
      *v16 = *v15;
      *(_OWORD *)(v10 + 137) = v15[1];
      *(_OWORD *)(v10 + 139) = v15[2];
      *(_OWORD *)(v10 + 141) = v15[3];
      *(_OWORD *)(v10 + 143) = v15[4];
      *(_OWORD *)(v10 + 145) = v15[5];
      *(_OWORD *)(v10 + 147) = v15[6];
      v23 = v15[7];
      v24 = v15 + 8;
      *(_OWORD *)(v10 + 149) = v23;
      *(_OWORD *)(v10 + 151) = *v24;
      *(_OWORD *)(v10 + 153) = v24[1];
      *(_OWORD *)(v10 + 155) = v24[2];
      *(_OWORD *)(v10 + 157) = v24[3];
      *(_OWORD *)(v10 + 159) = v24[4];
      v10[161] = *((_QWORD *)v24 + 10);
    }
    else
    {
      memset(v16, 0, 0xD8uLL);
    }
    ClientInterface = FlpCreateClientInterface(v10);
    v5 = (volatile signed __int32 *)ClientInterface;
    if ( ClientInterface )
    {
      *(_QWORD *)(ClientInterface + 56) = v10[118];
      *(_DWORD *)(ClientInterface + 64) = *((_DWORD *)v10 + 238);
      *(_DWORD *)(ClientInterface + 72) = *((_DWORD *)v10 + 248);
      *(_OWORD *)(ClientInterface + 96) = FlIfDefaultTag;
      v10[26] = ClientInterface;
      OpenParameters.AdapterName = *(PNDIS_STRING *)(a3 + 16);
      OpenParameters.MediumArray = (PNDIS_MEDIUM)(a1 + 484);
      OpenParameters.MediumArraySize = *(_DWORD *)(a1 + 480);
      OpenParameters.SelectedMediumIndex = (PUINT)(v10 + 29);
      OpenParameters.FrameTypeArray = (PNET_FRAME_TYPE)(a1 + 508);
      OpenParameters.FrameTypeArraySize = *(_DWORD *)(a1 + 504);
      OpenParameters.Header = (NDIS_OBJECT_HEADER)3670407;
      if ( (byte_1C0221742 & 4) != 0 )
        McTemplateK0qqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_FRAMING_BIND_PROGRESS,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          *((_DWORD *)v10 + 238),
          *v4,
          8,
          0);
      v18 = NdisOpenAdapterEx(*(NDIS_HANDLE *)(a1 + 368), v10, &OpenParameters, a2, (PNDIS_HANDLE)v10 + 130);
      if ( v18 == 259 )
      {
        KeWaitForSingleObject(v10 + 16, UserRequest, 0, 0, 0LL);
        v18 = *((_DWORD *)v10 + 38);
      }
      if ( (byte_1C0221742 & 4) != 0 )
        McTemplateK0qqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_FRAMING_BIND_PROGRESS,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          *((_DWORD *)v10 + 238),
          *v4,
          9,
          v18);
      if ( v18 >= 0 )
      {
        v19 = *(void (__fastcall **)(_QWORD *, __int64))(a1 + 624);
        if ( v19 )
          v19(v10, a3);
        v18 = FlpOpenAdapterComplete(v10);
        if ( v18 >= 0 )
        {
          v10[1] = &gNetBTGlobalTriageBlock;
          *v10 = &gWfpGlobalTriageBlock;
          goto LABEL_21;
        }
        goto LABEL_34;
      }
      if ( v18 == -1073676263
        && !wcsncmp(
              (const wchar_t *)OpenParameters.AdapterName->Buffer,
              L"\\DEVICE\\{93123211-9629-4E04-82F0-EA2E4F221468}",
              OpenParameters.AdapterName->Length) )
      {
LABEL_34:
        if ( _InterlockedExchangeAdd(v5 + 6, 0xFFFFFFFF) == 1 )
          FlpDestroyClientInterface((PVOID)v5);
        goto LABEL_36;
      }
      v22 = 2;
    }
    else
    {
      v18 = -1073741670;
      v22 = 1;
    }
    v21 = *((unsigned int *)v10 + 238);
  }
  else
  {
    v21 = *v3;
    v18 = -1073741670;
    v22 = 0;
  }
  FlpLogInterfaceBindFailure(v21, (unsigned __int16)*v4, v22, (unsigned int)v18);
  if ( v5 )
    goto LABEL_34;
LABEL_36:
  if ( v10 && _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 14, 0xFFFFFFFF) == 1 )
    FlpDestroyInterface(v10);
LABEL_21:
  if ( (byte_1C0221742 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_FRAMING_BIND_PROGRESS,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *v3,
      *v4,
      1,
      v18);
  return (unsigned int)v18;
}
