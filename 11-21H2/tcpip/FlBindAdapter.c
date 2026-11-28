/*
 * XREFs of FlBindAdapter @ 0x1C00A3710
 * Callers:
 *     <none>
 * Callees:
 *     FlpOpenAdapterComplete @ 0x1C00A3A70 (FlpOpenAdapterComplete.c)
 *     FlpCreateClientInterface @ 0x1C00A43A0 (FlpCreateClientInterface.c)
 *     FlpCreateInterface @ 0x1C00A4448 (FlpCreateInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C013FA08 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpDestroyClientInterface @ 0x1C01B0F9C (FlpDestroyClientInterface.c)
 *     FlpDestroyInterface @ 0x1C01B0FF0 (FlpDestroyInterface.c)
 *     FlpLogInterfaceBindFailure @ 0x1C01B1640 (FlpLogInterfaceBindFailure.c)
 */

__int64 __fastcall FlBindAdapter(__int64 a1, void *a2, __int64 a3)
{
  _DWORD *v3; // r12
  volatile signed __int32 *v4; // rsi
  __int64 Interface; // rax
  _QWORD *v9; // rbx
  unsigned int v10; // r13d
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
  __int128 v22; // xmm0
  _OWORD *v23; // rax
  _NDIS_OPEN_PARAMETERS OpenParameters; // [rsp+40h] [rbp-40h] BYREF

  v3 = (_DWORD *)(a3 + 176);
  v4 = 0LL;
  memset(&OpenParameters, 0, sizeof(OpenParameters));
  if ( (byte_1C0219082 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_FRAMING_BIND_PROGRESS,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *v3,
      *(_WORD *)(a1 + 92),
      0,
      0);
  Interface = FlpCreateInterface(a1);
  v9 = (_QWORD *)Interface;
  if ( Interface )
  {
    *(_DWORD *)(Interface + 156) |= 3u;
    v10 = 2;
    *(_DWORD *)(Interface + 232) = *(_DWORD *)(a3 + 100);
    *(_QWORD *)(Interface + 1040) = *(_QWORD *)(a3 + 24);
    *(_QWORD *)(Interface + 1048) = *(_QWORD *)(a3 + 168);
    *(_QWORD *)(Interface + 936) = *(_QWORD *)(a3 + 168);
    *(_DWORD *)(Interface + 944) = *v3;
    *(_DWORD *)(Interface + 952) = 5;
    *(_DWORD *)(Interface + 960) = *(_DWORD *)(a3 + 36);
    *(_QWORD *)(Interface + 968) = *(_QWORD *)(a3 + 48);
    *(_QWORD *)(Interface + 976) = *(_QWORD *)(a3 + 64);
    *(_DWORD *)(Interface + 984) = *(_DWORD *)(a3 + 220);
    *(_BYTE *)(Interface + 994) = *(_BYTE *)(a3 + 104);
    *(_DWORD *)(Interface + 1000) = *(_DWORD *)(a3 + 180);
    v11 = *(unsigned __int16 *)(a3 + 192);
    *(_DWORD *)(Interface + 1004) = v11;
    *(_DWORD *)(Interface + 1012) = *(_DWORD *)(a3 + 140);
    *(_DWORD *)(Interface + 1016) = *(_DWORD *)(a3 + 76);
    v12 = *(_DWORD *)(Interface + 1020) & 0xFFFFFFFB | (*(_DWORD *)(a3 + 184) != 2 ? 4 : 0);
    *(_DWORD *)(Interface + 1020) = v12;
    v13 = v12 & 0xFFFFFFF7 | (*(_DWORD *)(a3 + 184) != 1 ? 8 : 0);
    *(_DWORD *)(Interface + 1020) = v13;
    if ( *(_DWORD *)(a3 + 184) )
    {
      *(_BYTE *)(Interface + 996) = 0;
      v13 &= 0xFFFFFF8F;
      *(_DWORD *)(Interface + 1020) = v13;
    }
    if ( v11 == 243 && *(_WORD *)(a1 + 92) == 23 )
      *(_DWORD *)(Interface + 1020) = v13 | 0x2000;
    *(_QWORD *)(Interface + 1064) = *(_QWORD *)(a3 + 16);
    v14 = *(_QWORD *)(a3 + 264);
    *(_OWORD *)(v9 + 89) = *(_OWORD *)v14;
    *(_OWORD *)(v9 + 91) = *(_OWORD *)(v14 + 16);
    *(_OWORD *)(v9 + 93) = *(_OWORD *)(v14 + 32);
    v9[95] = *(_QWORD *)(v14 + 48);
    *((_DWORD *)v9 + 192) = *(_DWORD *)(v14 + 56);
    *((_DWORD *)v9 + 322) = *((_DWORD *)v9 + 181);
    memmove((char *)v9 + 1308, (const void *)(a3 + 106), *(unsigned __int16 *)(a3 + 104));
    v15 = *(_OWORD **)(a3 + 224);
    v16 = v9 + 134;
    if ( v15 )
    {
      *v16 = *v15;
      *((_OWORD *)v9 + 68) = v15[1];
      *((_OWORD *)v9 + 69) = v15[2];
      *((_OWORD *)v9 + 70) = v15[3];
      *((_OWORD *)v9 + 71) = v15[4];
      *((_OWORD *)v9 + 72) = v15[5];
      *((_OWORD *)v9 + 73) = v15[6];
      v22 = v15[7];
      v23 = v15 + 8;
      *((_OWORD *)v9 + 74) = v22;
      *((_OWORD *)v9 + 75) = *v23;
      *((_OWORD *)v9 + 76) = v23[1];
      *((_OWORD *)v9 + 77) = v23[2];
      *((_OWORD *)v9 + 78) = v23[3];
      *((_OWORD *)v9 + 79) = v23[4];
      v9[160] = *((_QWORD *)v23 + 10);
    }
    else
    {
      memset(v16, 0, 0xD8uLL);
    }
    ClientInterface = FlpCreateClientInterface(v9);
    v4 = (volatile signed __int32 *)ClientInterface;
    if ( ClientInterface )
    {
      *(_QWORD *)(ClientInterface + 56) = v9[117];
      *(_DWORD *)(ClientInterface + 64) = *((_DWORD *)v9 + 236);
      *(_DWORD *)(ClientInterface + 72) = *((_DWORD *)v9 + 246);
      *(_OWORD *)(ClientInterface + 96) = FlIfDefaultTag;
      v9[25] = ClientInterface;
      OpenParameters.AdapterName = *(PNDIS_STRING *)(a3 + 16);
      OpenParameters.MediumArray = (PNDIS_MEDIUM)(a1 + 484);
      OpenParameters.MediumArraySize = *(_DWORD *)(a1 + 480);
      OpenParameters.SelectedMediumIndex = (PUINT)(v9 + 28);
      OpenParameters.FrameTypeArray = (PNET_FRAME_TYPE)(a1 + 508);
      OpenParameters.FrameTypeArraySize = *(_DWORD *)(a1 + 504);
      OpenParameters.Header = (NDIS_OBJECT_HEADER)3670407;
      if ( (byte_1C0219082 & 4) != 0 )
        McTemplateK0qqqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_FRAMING_BIND_PROGRESS,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          *((_DWORD *)v9 + 236),
          *(_WORD *)(a1 + 92),
          8,
          0);
      v18 = NdisOpenAdapterEx(*(NDIS_HANDLE *)(a1 + 368), v9, &OpenParameters, a2, (PNDIS_HANDLE)v9 + 129);
      if ( v18 == 259 )
      {
        KeWaitForSingleObject(v9 + 16, UserRequest, 0, 0, 0LL);
        v18 = *((_DWORD *)v9 + 38);
      }
      if ( (byte_1C0219082 & 4) != 0 )
        McTemplateK0qqqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_FRAMING_BIND_PROGRESS,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          *((_DWORD *)v9 + 236),
          *(_WORD *)(a1 + 92),
          9,
          v18);
      if ( v18 >= 0 )
      {
        v19 = *(void (__fastcall **)(_QWORD *, __int64))(a1 + 624);
        if ( v19 )
          v19(v9, a3);
        v18 = FlpOpenAdapterComplete(v9);
        if ( v18 >= 0 )
        {
          v9[1] = &gNetBTGlobalTriageBlock;
          *v9 = &gWfpGlobalTriageBlock;
          goto LABEL_21;
        }
        goto LABEL_33;
      }
      if ( v18 == -1073676263
        && !wcsncmp(
              (const wchar_t *)OpenParameters.AdapterName->Buffer,
              L"\\DEVICE\\{93123211-9629-4E04-82F0-EA2E4F221468}",
              OpenParameters.AdapterName->Length) )
      {
LABEL_33:
        if ( _InterlockedExchangeAdd(v4 + 6, 0xFFFFFFFF) == 1 )
          FlpDestroyClientInterface((PVOID)v4);
        goto LABEL_35;
      }
    }
    else
    {
      v18 = -1073741670;
      v10 = 1;
    }
    v21 = *((unsigned int *)v9 + 236);
  }
  else
  {
    v21 = *(unsigned int *)(a3 + 176);
    v18 = -1073741670;
    v10 = 0;
  }
  FlpLogInterfaceBindFailure(v21, *(unsigned __int16 *)(a1 + 92), v10, (unsigned int)v18);
  if ( v4 )
    goto LABEL_33;
LABEL_35:
  if ( v9 && _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 14, 0xFFFFFFFF) == 1 )
    FlpDestroyInterface(v9);
LABEL_21:
  if ( (byte_1C0219082 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_FRAMING_BIND_PROGRESS,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *v3,
      *(_WORD *)(a1 + 92),
      1,
      v18);
  return (unsigned int)v18;
}
