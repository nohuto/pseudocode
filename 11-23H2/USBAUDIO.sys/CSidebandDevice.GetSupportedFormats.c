/*
 * XREFs of ?GetSupportedFormats@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callers:
 *     ?SidebandApi@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetPinFromEpIndex@CSidebandDevice@@AEAAJKPEAKPEAPEAU_KSPIN_DESCRIPTOR_EX@@@Z
 *     ?IntersectDataFormatsWithDataRange@CSidebandDevice@@AEAAJPEAPEATKSDATAFORMAT@@KPEAU_KSPIN_DESCRIPTOR_EX@@PEAEPEAK3@Z
 *     ?IsValidEndpointIndex@CSidebandDevice@@AEAAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 *     memset
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 *     WPP_RECORDER_AND_TRACE_SF_ddddd
 */

__int64 __fastcall CSidebandDevice::GetSupportedFormats(CSidebandDevice *this, struct _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  int PinFromEpIndex; // r15d
  WPP_TRACE_CONTROL_BLOCK *v5; // r10
  char v6; // bl
  char v7; // r8
  USHORT v8; // ax
  PIRP v9; // rcx
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // r13
  char v12; // bl
  char v13; // dl
  CSidebandDevice *v14; // rcx
  char v15; // r8
  PVOID AutoLogContext; // r9
  USHORT v17; // ax
  __int64 Logger; // rcx
  unsigned int CompletionMode; // r8d
  WPP_TRACE_CONTROL_BLOCK *v20; // rcx
  __int64 v21; // r15
  ULONG Length; // ecx
  unsigned int v23; // r12d
  struct _KSPIN_DESCRIPTOR_EX *v24; // r9
  int v25; // r12d
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rdx
  _DWORD *v29; // rax
  char v30; // dl
  unsigned int v31; // r15d
  __int64 v32; // rdx
  bool v33; // al
  char v34; // r10
  char v35; // dl
  unsigned int *v36; // rax
  unsigned int v37; // r15d
  __int64 v38; // rdx
  char v39; // r13
  char v40; // r10
  unsigned __int8 *v41; // [rsp+20h] [rbp-59h]
  unsigned int *v42; // [rsp+28h] [rbp-51h]
  unsigned int *v43; // [rsp+28h] [rbp-51h]
  __int64 v44; // [rsp+38h] [rbp-41h]
  _IO_STACK_LOCATION *v45; // [rsp+70h] [rbp-9h]
  unsigned int *UserBuffer; // [rsp+70h] [rbp-9h]
  __int64 v47; // [rsp+78h] [rbp-1h]
  unsigned __int8 *v48; // [rsp+80h] [rbp+7h]
  ULONG_PTR v49; // [rsp+88h] [rbp+Fh]
  unsigned int v50; // [rsp+E0h] [rbp+67h] BYREF
  PIRP Irp; // [rsp+E8h] [rbp+6Fh]
  unsigned int v52; // [rsp+F0h] [rbp+77h] BYREF
  struct _KSPIN_DESCRIPTOR_EX *v53; // [rsp+F8h] [rbp+7Fh] BYREF

  Irp = a2;
  a2->IoStatus.Information = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v50 = -1;
  v53 = 0LL;
  v45 = CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.Create.Options < 0x18 )
  {
    PinFromEpIndex = -1073741811;
    v5 = WPP_GLOBAL_Control;
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      && WPP_GLOBAL_Control->Level >= 2u;
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v6 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_11;
    }
    v8 = 129;
    goto LABEL_10;
  }
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  if ( !(unsigned int)CSidebandDevice::IsValidEndpointIndex(
                        (CSidebandDevice *)CurrentStackLocation,
                        (struct _KSFILTER_DESCRIPTOR *)(*(_QWORD *)(*((_QWORD *)this + 4) + 16LL) + 128LL),
                        Parameters->ReadMode) )
  {
    PinFromEpIndex = -1073741811;
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v12 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v12,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v41,
        (__int64)v42,
        0x82u,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    }
    goto LABEL_11;
  }
  v6 = 1;
  v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v13 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v13,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v41,
      9u,
      0x83u,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
  }
  PinFromEpIndex = CSidebandDevice::GetPinFromEpIndex(this, Parameters->ReadMode, &v50, &v53);
  if ( PinFromEpIndex < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v6 = 0;
    }
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v6 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_11;
    }
    AutoLogContext = WPP_GLOBAL_Control->AutoLogContext;
    v17 = 132;
    Logger = WPP_GLOBAL_Control->Logger;
    goto LABEL_38;
  }
  CompletionMode = Parameters->CompletionMode;
  v50 = 0;
  v52 = 0;
  PinFromEpIndex = CSidebandDevice::IntersectDataFormatsWithDataRange(
                     v14,
                     *(union KSDATAFORMAT ***)&Parameters->InboundQuota,
                     CompletionMode,
                     v53,
                     0LL,
                     &v52,
                     &v50);
  if ( PinFromEpIndex < 0 )
  {
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v6 = 0;
    }
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v6 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_11;
    }
    v17 = 133;
    goto LABEL_47;
  }
  v21 = v52;
  Length = v45->Parameters.Read.Length;
  v23 = v50 + 24 + 8 * v52;
  if ( !Length )
  {
    v9 = Irp;
    PinFromEpIndex = -1073741789;
    Irp->IoStatus.Information = v23;
    goto LABEL_12;
  }
  if ( Length == v23 )
  {
    v49 = v23;
    UserBuffer = (unsigned int *)Irp->UserBuffer;
    memset(UserBuffer, 0, v23);
    v24 = v53;
    v47 = v21;
    *UserBuffer = v23;
    v25 = 0;
    UserBuffer[1] = Parameters->ReadMode;
    *((_QWORD *)UserBuffer + 2) = UserBuffer + 6;
    UserBuffer[2] = v21;
    v48 = (unsigned __int8 *)&UserBuffer[2 * v21 + 6];
    PinFromEpIndex = CSidebandDevice::IntersectDataFormatsWithDataRange(
                       (CSidebandDevice *)&v50,
                       *(union KSDATAFORMAT ***)&Parameters->InboundQuota,
                       Parameters->CompletionMode,
                       v24,
                       v48,
                       UserBuffer + 2,
                       &v50);
    LODWORD(v53) = PinFromEpIndex;
    if ( v52 )
    {
      v26 = 0LL;
      v27 = v47;
      v28 = *((_QWORD *)UserBuffer + 2);
      do
      {
        *(_QWORD *)(v26 + v28) = &v48[v25];
        v28 = *((_QWORD *)UserBuffer + 2);
        v29 = *(_DWORD **)(v26 + v28);
        v26 += 8LL;
        v25 += *v29;
        --v27;
      }
      while ( v27 );
    }
    if ( Parameters->CompletionMode )
    {
      v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v30 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v30,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)v41,
          (__int64)v43,
          0x87u,
          (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
      }
      v50 = 0;
      if ( Parameters->CompletionMode )
      {
        v31 = v50;
        do
        {
          v32 = *(_QWORD *)(*(_QWORD *)&Parameters->InboundQuota + 8LL * v31);
          if ( *(_QWORD *)(v32 + 48) == *(_QWORD *)&GUID_05589f81_c356_11ce_bf01_00aa0055595a.Data1
            && *(_QWORD *)(v32 + 56) == *(_QWORD *)GUID_05589f81_c356_11ce_bf01_00aa0055595a.Data4 )
          {
            if ( *(_WORD *)(v32 + 64) == 0xFFFE )
            {
              v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
                 && WPP_GLOBAL_Control->Level >= 4u;
              LOBYTE(v50) = v33;
              if ( v33 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_ddddd(
                  WPP_GLOBAL_Control->Logger,
                  v50,
                  *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                  WPP_GLOBAL_Control->AutoLogContext,
                  (__int64)v41,
                  (__int64)v43,
                  0x88u,
                  v44);
              }
            }
            else
            {
              v34 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
                 && WPP_GLOBAL_Control->Level >= 4u;
              if ( v34 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_ddd(
                  WPP_GLOBAL_Control->Logger,
                  v34,
                  *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                  WPP_GLOBAL_Control->AutoLogContext,
                  (__int64)v41,
                  9u,
                  0x89u,
                  (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
              }
            }
          }
          ++v31;
        }
        while ( v31 < Parameters->CompletionMode );
        PinFromEpIndex = (int)v53;
      }
    }
    if ( UserBuffer[2] )
    {
      v35 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v35 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v35,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)v41,
          (__int64)v43,
          0x8Au,
          (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
      }
      v36 = UserBuffer;
      v50 = 0;
      if ( UserBuffer[2] )
      {
        v37 = v50;
        do
        {
          v38 = *(_QWORD *)(*((_QWORD *)v36 + 2) + 8LL * v37);
          if ( *(_QWORD *)(v38 + 48) == *(_QWORD *)&GUID_05589f81_c356_11ce_bf01_00aa0055595a.Data1
            && *(_QWORD *)(v38 + 56) == *(_QWORD *)GUID_05589f81_c356_11ce_bf01_00aa0055595a.Data4 )
          {
            if ( *(_WORD *)(v38 + 64) == 0xFFFE )
            {
              v39 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
                 && WPP_GLOBAL_Control->Level >= 4u;
              if ( v39 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_ddddd(
                  WPP_GLOBAL_Control->Logger,
                  v39,
                  *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                  WPP_GLOBAL_Control->AutoLogContext,
                  (__int64)v41,
                  (__int64)v43,
                  0x8Bu,
                  v44);
              }
            }
            else
            {
              v40 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
                 && WPP_GLOBAL_Control->Level >= 4u;
              if ( v40 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_ddd(
                  WPP_GLOBAL_Control->Logger,
                  v40,
                  *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                  WPP_GLOBAL_Control->AutoLogContext,
                  (__int64)v41,
                  9u,
                  0x8Cu,
                  (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
              }
            }
          }
          v36 = UserBuffer;
          ++v37;
        }
        while ( v37 < UserBuffer[2] );
        PinFromEpIndex = (int)v53;
      }
    }
    if ( PinFromEpIndex >= 0 )
    {
      v9 = Irp;
      Irp->IoStatus.Information = v49;
      goto LABEL_12;
    }
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v6 = 0;
    }
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v6 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_11;
    }
    v17 = 141;
LABEL_47:
    AutoLogContext = v20->AutoLogContext;
    Logger = v20->Logger;
LABEL_38:
    WPP_RECORDER_AND_TRACE_SF_d(
      Logger,
      v6,
      v15,
      AutoLogContext,
      (__int64)v41,
      9u,
      v17,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    goto LABEL_11;
  }
  PinFromEpIndex = -1073741811;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v6 = 0;
  }
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( !v6 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
  {
    goto LABEL_11;
  }
  v8 = 134;
LABEL_10:
  WPP_RECORDER_AND_TRACE_SF_dd(
    v5->Logger,
    v6,
    v7,
    v5->AutoLogContext,
    (__int64)v41,
    (__int64)v42,
    v8,
    (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
LABEL_11:
  v9 = Irp;
LABEL_12:
  v9->IoStatus.Status = PinFromEpIndex;
  IofCompleteRequest(v9, 0);
  return (unsigned int)PinFromEpIndex;
}
