/*
 * XREFs of FlBindAdapter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     FlpCreateClientInterface
 *     FlpCreateInterface
 *     FlpDestroyClientInterface
 *     FlpDestroyInterface
 *     FlpLogInterfaceBindFailure
 *     FlpOpenAdapterComplete
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall FlBindAdapter(ULONG_PTR a1, void *a2, __int64 a3)
{
  int *v3; // r12
  __int16 *v4; // r15
  volatile signed __int32 *v5; // rsi
  _EX_RUNDOWN_REF *Interface; // rax
  _EX_RUNDOWN_REF *v10; // rbx
  int v11; // r8d
  unsigned int v12; // ecx
  unsigned int v13; // edx
  __int64 v14; // rax
  _OWORD *v15; // rax
  _EX_RUNDOWN_REF *v16; // rcx
  volatile signed __int32 *ClientInterface; // rax
  int Count; // edi
  void (__fastcall *v19)(_EX_RUNDOWN_REF *, __int64); // rax
  int v21; // ecx
  unsigned int v22; // eax
  __int128 v23; // xmm0
  _OWORD *v24; // rax
  _NDIS_OPEN_PARAMETERS OpenParameters; // [rsp+40h] [rbp-40h] BYREF

  v3 = (int *)(a3 + 176);
  v4 = (__int16 *)(a1 + 92);
  v5 = 0LL;
  memset(&OpenParameters, 0, sizeof(OpenParameters));
  if ( (unk_1C0222702 & 4) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_BIND_PROGRESS,
      &MICROSOFT_TCPIP_PROVIDER,
      *v3,
      *v4,
      0,
      0);
  }
  Interface = FlpCreateInterface(a1);
  v10 = Interface;
  if ( Interface )
  {
    HIDWORD(Interface[19].Ptr) |= 3u;
    LODWORD(Interface[30].Count) = *(_DWORD *)(a3 + 100);
    Interface[131].Count = *(ULONG_PTR *)(a3 + 24);
    Interface[132].Count = *(ULONG_PTR *)(a3 + 168);
    Interface[118].Count = *(ULONG_PTR *)(a3 + 168);
    LODWORD(Interface[119].Count) = *v3;
    LODWORD(Interface[120].Count) = 5;
    LODWORD(Interface[121].Count) = *(_DWORD *)(a3 + 36);
    Interface[122].Count = *(ULONG_PTR *)(a3 + 48);
    Interface[123].Count = *(ULONG_PTR *)(a3 + 64);
    LODWORD(Interface[124].Count) = *(_DWORD *)(a3 + 220);
    BYTE2(Interface[125].Ptr) = *(_BYTE *)(a3 + 104);
    LODWORD(Interface[126].Count) = *(_DWORD *)(a3 + 180);
    v11 = *(unsigned __int16 *)(a3 + 192);
    HIDWORD(Interface[126].Ptr) = v11;
    HIDWORD(Interface[127].Ptr) = *(_DWORD *)(a3 + 140);
    LODWORD(Interface[128].Count) = *(_DWORD *)(a3 + 76);
    v12 = HIDWORD(Interface[128].Ptr) & 0xFFFFFFFB | (*(_DWORD *)(a3 + 184) != 2 ? 4 : 0);
    HIDWORD(Interface[128].Ptr) = v12;
    v13 = v12 & 0xFFFFFFF7 | (*(_DWORD *)(a3 + 184) != 1 ? 8 : 0);
    HIDWORD(Interface[128].Ptr) = v13;
    if ( *(_DWORD *)(a3 + 184) )
    {
      BYTE4(Interface[125].Ptr) = 0;
      v13 &= 0xFFFFFF8F;
      HIDWORD(Interface[128].Ptr) = v13;
    }
    if ( v11 == 243 && *v4 == 23 )
    {
      HIDWORD(Interface[128].Ptr) = v13 | 0x2000;
    }
    Interface[134].Count = *(ULONG_PTR *)(a3 + 16);
    v14 = *(_QWORD *)(a3 + 264);
    *(_OWORD *)&v10[90].Count = *(_OWORD *)v14;
    *(_OWORD *)&v10[92].Count = *(_OWORD *)(v14 + 16);
    *(_OWORD *)&v10[94].Count = *(_OWORD *)(v14 + 32);
    v10[96].Count = *(ULONG_PTR *)(v14 + 48);
    LODWORD(v10[97].Count) = *(_DWORD *)(v14 + 56);
    LODWORD(v10[162].Count) = HIDWORD(v10[91].Ptr);
    memmove((char *)&v10[164].Ptr + 4, (const void *)(a3 + 106), *(unsigned __int16 *)(a3 + 104));
    v15 = *(_OWORD **)(a3 + 224);
    v16 = v10 + 135;
    if ( v15 )
    {
      *(_OWORD *)&v16->Count = *v15;
      *(_OWORD *)&v10[137].Count = v15[1];
      *(_OWORD *)&v10[139].Count = v15[2];
      *(_OWORD *)&v10[141].Count = v15[3];
      *(_OWORD *)&v10[143].Count = v15[4];
      *(_OWORD *)&v10[145].Count = v15[5];
      *(_OWORD *)&v10[147].Count = v15[6];
      v23 = v15[7];
      v24 = v15 + 8;
      *(_OWORD *)&v10[149].Count = v23;
      *(_OWORD *)&v10[151].Count = *v24;
      *(_OWORD *)&v10[153].Count = v24[1];
      *(_OWORD *)&v10[155].Count = v24[2];
      *(_OWORD *)&v10[157].Count = v24[3];
      *(_OWORD *)&v10[159].Count = v24[4];
      v10[161].Count = v24[5];
    }
    else
    {
      memset(v16, 0, 0xD8uLL);
    }
    ClientInterface = (volatile signed __int32 *)FlpCreateClientInterface((__int64)v10);
    v5 = ClientInterface;
    if ( ClientInterface )
    {
      *((_EX_RUNDOWN_REF *)ClientInterface + 7) = v10[118];
      *((_DWORD *)ClientInterface + 16) = v10[119].Count;
      *((_DWORD *)ClientInterface + 18) = v10[124].Count;
      *((_OWORD *)ClientInterface + 6) = FlIfDefaultTag;
      v10[26].Count = (ULONG_PTR)ClientInterface;
      OpenParameters.AdapterName = *(PNDIS_STRING *)(a3 + 16);
      OpenParameters.MediumArray = (PNDIS_MEDIUM)(a1 + 484);
      OpenParameters.MediumArraySize = *(_DWORD *)(a1 + 480);
      OpenParameters.SelectedMediumIndex = (PUINT)&v10[29];
      OpenParameters.FrameTypeArray = (PNET_FRAME_TYPE)(a1 + 508);
      OpenParameters.FrameTypeArraySize = *(_DWORD *)(a1 + 504);
      OpenParameters.Header = (NDIS_OBJECT_HEADER)3670407;
      if ( (unk_1C0222702 & 4) != 0 )
      {
        McTemplateK0qqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_FRAMING_BIND_PROGRESS,
          &MICROSOFT_TCPIP_PROVIDER,
          v10[119].Count,
          *v4,
          8,
          0);
      }
      Count = NdisOpenAdapterEx(*(NDIS_HANDLE *)(a1 + 368), v10, &OpenParameters, a2, (PNDIS_HANDLE)&v10[130]);
      if ( Count == 259 )
      {
        KeWaitForSingleObject(&v10[16], UserRequest, 0, 0, 0LL);
        Count = v10[19].Count;
      }
      if ( (unk_1C0222702 & 4) != 0 )
      {
        McTemplateK0qqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_FRAMING_BIND_PROGRESS,
          &MICROSOFT_TCPIP_PROVIDER,
          v10[119].Count,
          *v4,
          9,
          Count);
      }
      if ( Count >= 0 )
      {
        v19 = *(void (__fastcall **)(_EX_RUNDOWN_REF *, __int64))(a1 + 624);
        if ( v19 )
        {
          v19(v10, a3);
        }
        Count = FlpOpenAdapterComplete((__int64)v10);
        if ( Count >= 0 )
        {
          v10[1].Count = (ULONG_PTR)&gNetBTGlobalTriageBlock;
          v10->Count = (ULONG_PTR)&gWfpGlobalTriageBlock;
          goto LABEL_21;
        }
        goto LABEL_34;
      }
      if ( Count == -1073676263
        && !wcsncmp(
              OpenParameters.AdapterName->Buffer,
              L"\\DEVICE\\{93123211-9629-4E04-82F0-EA2E4F221468}",
              OpenParameters.AdapterName->Length) )
      {
LABEL_34:
        if ( _InterlockedExchangeAdd(v5 + 6, 0xFFFFFFFF) == 1 )
        {
          FlpDestroyClientInterface(v5);
        }
        goto LABEL_36;
      }
      v22 = 2;
    }
    else
    {
      Count = -1073741670;
      v22 = 1;
    }
    v21 = v10[119].Count;
  }
  else
  {
    v21 = *v3;
    Count = -1073741670;
    v22 = 0;
  }
  FlpLogInterfaceBindFailure(v21, *v4, v22, Count);
  if ( v5 )
  {
    goto LABEL_34;
  }
LABEL_36:
  if ( v10 && _InterlockedExchangeAdd((volatile signed __int32 *)&v10[7], 0xFFFFFFFF) == 1 )
  {
    FlpDestroyInterface((char *)v10);
  }
LABEL_21:
  if ( (unk_1C0222702 & 4) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_BIND_PROGRESS,
      &MICROSOFT_TCPIP_PROVIDER,
      *v3,
      *v4,
      1,
      Count);
  }
  return (unsigned int)Count;
}
