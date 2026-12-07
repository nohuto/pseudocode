/*
 * XREFs of ?GetEndpointDescriptor@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callers:
 *     ?SidebandApi@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetBridgePinForDataPin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KPEAK@Z
 *     ?GetDeviceContainerId@CSidebandDevice@@AEAAJPEAU_GUID@@@Z
 *     ?GetEndpointCapabilities@CSidebandDevice@@AEAAJKPEAU_SIDEBANDAUDIO_ENDPOINT_CAPABILITIES@@@Z
 *     ?GetMutePropertyBasicSupport@CSidebandDevice@@AEAAJKPEAKPEAX@Z
 *     ?GetPinFromEpIndex@CSidebandDevice@@AEAAJKPEAKPEAPEAU_KSPIN_DESCRIPTOR_EX@@@Z
 *     ?GetSidetoneVolumePropertyBasicSupport@CSidebandDevice@@AEAAJKPEAKPEAX@Z
 *     ?GetVolumePropertyBasicSupport@CSidebandDevice@@AEAAJKPEAKPEAX@Z
 *     ?IsValidEndpointIndex@CSidebandDevice@@AEAAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 *     __security_check_cookie
 *     _lambda_fc1b195165d1d50f985f4c2976c13440_::_lambda_fc1b195165d1d50f985f4c2976c13440_
 *     _scope_exit__lambda_669f6e3777d049d3571e84c335d39a8d____::_2_::scope_exit::_scope_exit
 *     memset
 *     scope_exit__lambda_fc1b195165d1d50f985f4c2976c13440___
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall CSidebandDevice::GetEndpointDescriptor(CSidebandDevice *this, struct _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  __int64 v4; // rax
  __int64 v5; // rbx
  struct _KSFILTER_DESCRIPTOR *v6; // rdi
  CSidebandDevice *v7; // rcx
  unsigned int v8; // ebx
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  char v10; // dl
  char v11; // r8
  USHORT v12; // r9
  unsigned int NamedPipeType; // r15d
  WPP_TRACE_CONTROL_BLOCK *v14; // r10
  char v15; // dl
  char v16; // r8
  USHORT v17; // cx
  char *v18; // r14
  int v19; // edi
  unsigned int v20; // edi
  ULONG Length; // eax
  char *UserBuffer; // rsi
  _SIDEBANDAUDIO_ENDPOINT_CAPABILITIES v23; // xmm0
  unsigned int VolumePropertyBasicSupport; // eax
  WPP_TRACE_CONTROL_BLOCK *v25; // rcx
  char v26; // dl
  char v27; // r8
  USHORT v28; // r9
  unsigned int MutePropertyBasicSupport; // eax
  unsigned int SidetoneVolumePropertyBasicSupport; // eax
  __int64 v32; // [rsp+20h] [rbp-89h]
  __int64 v33; // [rsp+28h] [rbp-81h]
  int PinFromEpIndex; // [rsp+50h] [rbp-59h] BYREF
  unsigned int v35; // [rsp+54h] [rbp-55h] BYREF
  unsigned int v36; // [rsp+58h] [rbp-51h] BYREF
  struct _IRP *v37; // [rsp+60h] [rbp-49h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-41h] BYREF
  struct _KSPIN_DESCRIPTOR_EX *v39; // [rsp+78h] [rbp-31h] BYREF
  __int128 v40; // [rsp+80h] [rbp-29h] BYREF
  _BYTE v41[24]; // [rsp+90h] [rbp-19h] BYREF
  __int64 v42; // [rsp+A8h] [rbp-1h] BYREF
  _SIDEBANDAUDIO_ENDPOINT_CAPABILITIES v43; // [rsp+B8h] [rbp+Fh] BYREF

  v37 = a2;
  PinFromEpIndex = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  a2->IoStatus.Information = 0LL;
  v4 = *((_QWORD *)this + 4);
  v39 = 0LL;
  v5 = *(_QWORD *)(v4 + 16);
  DestinationString = 0LL;
  v35 = -1;
  v36 = -1;
  v6 = (struct _KSFILTER_DESCRIPTOR *)(v5 + 128);
  v43 = 0LL;
  v40 = *(_OWORD *)lambda_fc1b195165d1d50f985f4c2976c13440_::_lambda_fc1b195165d1d50f985f4c2976c13440_(
                     &v42,
                     (__int64)&v37,
                     (__int64)&PinFromEpIndex);
  scope_exit__lambda_fc1b195165d1d50f985f4c2976c13440_((__int64)v41, &v40);
  if ( CurrentStackLocation->Parameters.Create.Options == 4 )
  {
    NamedPipeType = CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType;
    if ( (unsigned int)CSidebandDevice::IsValidEndpointIndex(
                         v7,
                         (struct _KSFILTER_DESCRIPTOR *)(v5 + 128),
                         NamedPipeType) )
    {
      RtlInitUnicodeString(&DestinationString, *(PCWSTR *)(v5 + 24));
      PinFromEpIndex = CSidebandDevice::GetPinFromEpIndex(this, NamedPipeType, &v35, &v39);
      v8 = PinFromEpIndex;
      if ( PinFromEpIndex >= 0 )
      {
        PinFromEpIndex = CSidebandDevice::GetBridgePinForDataPin(v6, v35, &v36);
        v8 = PinFromEpIndex;
        if ( PinFromEpIndex >= 0 )
        {
          v18 = (char *)v6->PinDescriptors + v6->PinDescriptorSize * v36;
          PinFromEpIndex = CSidebandDevice::GetEndpointCapabilities(this, v35, &v43);
          v8 = PinFromEpIndex;
          if ( PinFromEpIndex >= 0 )
          {
            v19 = 96;
            if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 2228327 )
            {
              v19 = 88;
            }
            v20 = DestinationString.MaximumLength + v19;
            Length = CurrentStackLocation->Parameters.Read.Length;
            if ( !Length )
            {
              v8 = -1073741789;
              v37->IoStatus.Information = v20;
              PinFromEpIndex = -1073741789;
              goto LABEL_94;
            }
            if ( Length != v20 )
            {
              v8 = -1073741811;
              PinFromEpIndex = -1073741811;
              v9 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
                || (v10 = 1, WPP_GLOBAL_Control->Level < 2u) )
              {
                v10 = 0;
              }
              v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v10 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v12 = 22;
                goto LABEL_9;
              }
              goto LABEL_94;
            }
            UserBuffer = (char *)v37->UserBuffer;
            memset(UserBuffer + 4, 0, 0x54uLL);
            *(_DWORD *)UserBuffer = v20;
            PinFromEpIndex = CSidebandDevice::GetDeviceContainerId(this, (struct _GUID *)(UserBuffer + 4));
            v8 = PinFromEpIndex;
            if ( PinFromEpIndex >= 0 )
            {
              *(_OWORD *)(UserBuffer + 20) = *(_OWORD *)*((_QWORD *)v18 + 9);
              *((_DWORD *)UserBuffer + 9) = *((_DWORD *)v18 + 16);
              v23 = v43;
              *((_QWORD *)UserBuffer + 8) = UserBuffer + 88;
              *((_WORD *)UserBuffer + 28) = 0;
              *(_SIDEBANDAUDIO_ENDPOINT_CAPABILITIES *)(UserBuffer + 40) = v23;
              *((_WORD *)UserBuffer + 29) = DestinationString.MaximumLength;
              RtlCopyUnicodeString((PUNICODE_STRING)(UserBuffer + 56), &DestinationString);
              VolumePropertyBasicSupport = CSidebandDevice::GetVolumePropertyBasicSupport(
                                             this,
                                             NamedPipeType,
                                             (unsigned int *)UserBuffer + 18,
                                             0LL);
              PinFromEpIndex = VolumePropertyBasicSupport;
              v8 = VolumePropertyBasicSupport;
              if ( VolumePropertyBasicSupport == -1073741789 || VolumePropertyBasicSupport == -1073741275 )
              {
                PinFromEpIndex = 0;
                MutePropertyBasicSupport = CSidebandDevice::GetMutePropertyBasicSupport(
                                             this,
                                             NamedPipeType,
                                             (unsigned int *)UserBuffer + 20,
                                             0LL);
                PinFromEpIndex = MutePropertyBasicSupport;
                v8 = MutePropertyBasicSupport;
                if ( MutePropertyBasicSupport == -1073741789 || MutePropertyBasicSupport == -1073741275 )
                {
                  PinFromEpIndex = 0;
                  SidetoneVolumePropertyBasicSupport = CSidebandDevice::GetSidetoneVolumePropertyBasicSupport(
                                                         this,
                                                         NamedPipeType,
                                                         (unsigned int *)UserBuffer + 19,
                                                         0LL);
                  PinFromEpIndex = SidetoneVolumePropertyBasicSupport;
                  v8 = SidetoneVolumePropertyBasicSupport;
                  if ( SidetoneVolumePropertyBasicSupport == -1073741789
                    || SidetoneVolumePropertyBasicSupport == -1073741275 )
                  {
                    PinFromEpIndex = 0;
                    v37->IoStatus.Information = v20;
                    goto LABEL_93;
                  }
                  v25 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
                    || (v26 = 1, WPP_GLOBAL_Control->Level < 2u) )
                  {
                    v26 = 0;
                  }
                  v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  if ( !v26 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
                  {
                    goto LABEL_94;
                  }
                  v28 = 26;
                }
                else
                {
                  v25 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
                    || (v26 = 1, WPP_GLOBAL_Control->Level < 2u) )
                  {
                    v26 = 0;
                  }
                  v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  if ( !v26 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
                  {
                    goto LABEL_94;
                  }
                  v28 = 25;
                }
              }
              else
              {
                v25 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
                  || (v26 = 1, WPP_GLOBAL_Control->Level < 2u) )
                {
                  v26 = 0;
                }
                v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( !v26 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
                {
                  goto LABEL_94;
                }
                v28 = 24;
              }
              WPP_RECORDER_AND_TRACE_SF_d(
                v25->Logger,
                v26,
                v27,
                v25->AutoLogContext,
                v32,
                9u,
                v28,
                (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
              goto LABEL_93;
            }
            v14 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
              || (v15 = 1, WPP_GLOBAL_Control->Level < 2u) )
            {
              v15 = 0;
            }
            v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( !v15 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_94;
            }
            v17 = 23;
          }
          else
          {
            v14 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
              || (v15 = 1, WPP_GLOBAL_Control->Level < 2u) )
            {
              v15 = 0;
            }
            v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( !v15 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_94;
            }
            v17 = 21;
          }
        }
        else
        {
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || (v15 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v15 = 0;
          }
          v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( !v15 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_94;
          }
          v17 = 20;
        }
      }
      else
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || (v15 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v15 = 0;
        }
        v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v15 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_94;
        }
        v17 = 19;
      }
      WPP_RECORDER_AND_TRACE_SF_d(
        v14->Logger,
        v15,
        v16,
        v14->AutoLogContext,
        v32,
        9u,
        v17,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
      goto LABEL_93;
    }
    v8 = -1073741811;
    PinFromEpIndex = -1073741811;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v10 = 0;
    }
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v12 = 18;
      goto LABEL_9;
    }
  }
  else
  {
    v8 = -1073741306;
    PinFromEpIndex = -1073741306;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v10 = 0;
    }
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v12 = 17;
LABEL_9:
      WPP_RECORDER_AND_TRACE_SF_dd(
        v9->Logger,
        v10,
        v11,
        v9->AutoLogContext,
        v32,
        v33,
        v12,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
LABEL_93:
      v8 = PinFromEpIndex;
    }
  }
LABEL_94:
  scope_exit__lambda_669f6e3777d049d3571e84c335d39a8d____::_2_::scope_exit::_scope_exit((__int64)v41);
  return v8;
}
