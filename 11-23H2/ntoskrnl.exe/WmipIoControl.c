/*
 * XREFs of WmipIoControl
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IofCompleteRequest
 *     IoIs32bitProcess
 *     ObfDereferenceObject
 *     ObOpenObjectByPointer
 *     WmipEnumerateGuids
 *     WmipEnumerateMofResources
 *     WmipOpenBlock
 *     WmipProbeWmiOpenGuidBlock
 *     WmipProbeWnodeMethodItem
 *     WmipProbeWnodeSingleInstance
 *     WmipProbeWnodeSingleItem
 *     WmipQueryAllData
 *     WmipQueryAllDataMultiple
 *     WmipQueryGuidInfo
 *     WmipQuerySetExecuteSI
 *     WmipQuerySingleMultiple
 *     WmipReceiveNotifications
 *     WmipTranslateFileHandle
 */

__int64 __fastcall WmipIoControl(__int64 a1, IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  ACCESS_MASK v3; // r15d
  __int64 MasterIrp; // rdi
  ACCESS_MASK Length; // esi
  unsigned int LowPart; // r12d
  __int64 Options; // r14
  int v9; // eax
  int AllDataMultiple; // eax
  int v11; // ebx
  __int64 v13; // rdx
  unsigned __int8 v14; // r9
  __int64 v15; // rax
  unsigned int v16; // eax
  unsigned __int8 v17; // r9
  ACCESS_MASK DesiredAccess[2]; // [rsp+58h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-A8h] BYREF
  PVOID Object; // [rsp+68h] [rbp-A0h] BYREF
  PVOID Object_8[2]; // [rsp+70h] [rbp-98h] BYREF
  _OWORD v22[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v23; // [rsp+A0h] [rbp-68h]
  int v24; // [rsp+A8h] [rbp-60h]
  _WORD v25[48]; // [rsp+B8h] [rbp-50h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  MasterIrp = (__int64)a2->AssociatedIrp.MasterIrp;
  Length = CurrentStackLocation->Parameters.Read.Length;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  Options = CurrentStackLocation->Parameters.Create.Options;
  DesiredAccess[0] = Length;
  if ( LowPart > 0x224158 )
  {
    switch ( LowPart )
    {
      case 0x224160u:
        goto LABEL_79;
      case 0x228008u:
        v11 = WmipProbeWnodeSingleInstance((_DWORD *)MasterIrp, Options, Length, 0);
        if ( v11 < 0 )
        {
          goto LABEL_12;
        }
        v17 = 2;
        break;
      case 0x22800Cu:
        v11 = WmipProbeWnodeSingleItem((_DWORD *)MasterIrp, Options);
        if ( v11 < 0 )
        {
          goto LABEL_12;
        }
        v17 = 3;
        break;
      default:
        switch ( LowPart )
        {
          case 0x228024u:
            v11 = WmipProbeWnodeMethodItem((_DWORD *)MasterIrp, Options, Length);
            if ( v11 < 0 )
            {
              goto LABEL_12;
            }
            v14 = 9;
            goto LABEL_51;
          case 0x22811Cu:
            if ( (_DWORD)Options == 22 )
            {
              AllDataMultiple = WmipTranslateFileHandle(MasterIrp, DesiredAccess);
              goto LABEL_10;
            }
LABEL_71:
            v11 = -1073741823;
            goto LABEL_14;
          case 0x22812Cu:
            if ( Length >= 0x38 && MasterIrp + 4 <= (unsigned __int64)(MasterIrp + Options) )
            {
              v16 = *(_DWORD *)MasterIrp - 1;
              if ( v16 <= 0xFFE && MasterIrp + 8 * ((unsigned __int64)v16 + 2) <= MasterIrp + Options )
              {
                AllDataMultiple = WmipQueryAllDataMultiple(
                                    0,
                                    0LL,
                                    a2,
                                    1,
                                    (_DWORD *)MasterIrp,
                                    Length,
                                    (char *)MasterIrp,
                                    DesiredAccess);
                goto LABEL_10;
              }
            }
            break;
          case 0x228130u:
            if ( Length >= 0x38 && MasterIrp + 4 <= (unsigned __int64)(MasterIrp + Options) )
            {
              v15 = (unsigned int)(*(_DWORD *)MasterIrp - 1);
              if ( (unsigned int)v15 <= 0xFFE
                && MasterIrp + 8 * (3 * v15 + 4) <= (unsigned __int64)(MasterIrp + Options) )
              {
                AllDataMultiple = WmipQuerySingleMultiple(
                                    a2,
                                    1,
                                    (_DWORD *)MasterIrp,
                                    Length,
                                    MasterIrp,
                                    *(_DWORD *)MasterIrp,
                                    0LL,
                                    0LL,
                                    (int *)DesiredAccess);
                goto LABEL_10;
              }
            }
            break;
          case 0x228144u:
            if ( (unsigned int)Options < 0x10
              || Length < 0x38
              || *(_DWORD *)MasterIrp > (unsigned int)(Options - 8) >> 3 )
            {
              v11 = -1073741808;
              goto LABEL_12;
            }
            AllDataMultiple = WmipReceiveNotifications((unsigned int *)MasterIrp, (int *)DesiredAccess, (__int64)a2);
            goto LABEL_10;
          default:
            goto LABEL_56;
        }
LABEL_68:
        v11 = -1073741811;
        goto LABEL_12;
    }
    DesiredAccess[0] = Options;
    AllDataMultiple = WmipQuerySetExecuteSI(0LL, a2, 1, v17, MasterIrp, Options, DesiredAccess);
    Length = 0;
    goto LABEL_11;
  }
  switch ( LowPart )
  {
    case 0x224158u:
      if ( Length >= 0x10 )
      {
        AllDataMultiple = WmipEnumerateMofResources((unsigned int *)MasterIrp, Length, DesiredAccess);
        goto LABEL_10;
      }
      goto LABEL_68;
    case 0x224000u:
      if ( Length >= 0x48 )
      {
        if ( (unsigned int)Options >= 0x30 )
        {
          v9 = *(_DWORD *)(MasterIrp + 44);
          if ( (v9 & 1) != 0 && (_DWORD)Options == *(_DWORD *)MasterIrp && (v9 & 0xFFFFFF7E) == 0 )
          {
            AllDataMultiple = WmipQueryAllData(0LL, a2, 1, MasterIrp, Length, DesiredAccess);
LABEL_10:
            Length = DesiredAccess[0];
LABEL_11:
            v11 = AllDataMultiple;
            goto LABEL_12;
          }
        }
        goto LABEL_71;
      }
      goto LABEL_52;
    case 0x224004u:
      if ( Length < 0x38 )
      {
        goto LABEL_52;
      }
      v11 = WmipProbeWnodeSingleInstance((_DWORD *)MasterIrp, Options, Length, 1);
      if ( v11 < 0 )
      {
        goto LABEL_12;
      }
      v14 = 1;
LABEL_51:
      DesiredAccess[0] = Options;
      AllDataMultiple = WmipQuerySetExecuteSI(0LL, a2, 1, v14, MasterIrp, Length, DesiredAccess);
      goto LABEL_10;
    case 0x224108u:
      goto LABEL_24;
    case 0x224124u:
      if ( Length >= 4 )
      {
        *(_DWORD *)MasterIrp = 1;
        Length = 4;
        v11 = 0;
        goto LABEL_14;
      }
      goto LABEL_52;
    case 0x224134u:
LABEL_79:
      if ( Length >= 8 )
      {
        AllDataMultiple = WmipEnumerateGuids(LowPart, (_DWORD *)MasterIrp, Length, DesiredAccess);
        goto LABEL_10;
      }
      goto LABEL_52;
  }
  if ( LowPart != 2244920 )
  {
    if ( LowPart != 2244924 && LowPart != 2244928 )
    {
LABEL_56:
      v11 = -1073741808;
      goto LABEL_14;
    }
LABEL_24:
    v23 = 0LL;
    v24 = 0;
    Handle = 0LL;
    memset(v22, 0, sizeof(v22));
    DesiredAccess[0] = 0;
    Object = 0LL;
    *(_OWORD *)Object_8 = 0LL;
    v11 = WmipProbeWmiOpenGuidBlock(
            (__int64)v22,
            (unsigned __int16 *)Object_8,
            v25,
            DesiredAccess,
            (unsigned int *)MasterIrp,
            Options,
            Length);
    if ( v11 >= 0 )
    {
      LOBYTE(v13) = 1;
      v11 = WmipOpenBlock(LowPart, v13, (__int64)v22, DesiredAccess[0], &Object);
      if ( v11 >= 0 )
      {
        v11 = ObOpenObjectByPointer(Object, 0, 0LL, DesiredAccess[0], WmipGuidObjectType, 1, &Handle);
        if ( v11 >= 0 )
        {
          if ( IoIs32bitProcess(0LL) )
          {
            *(_DWORD *)(MasterIrp + 8) = (_DWORD)Handle;
          }
          else
          {
            *(_QWORD *)(MasterIrp + 16) = Handle;
          }
        }
        ObfDereferenceObject(Object);
      }
    }
LABEL_12:
    if ( v11 == 259 || v11 == -1073741536 )
    {
      return (unsigned int)v11;
    }
    goto LABEL_14;
  }
  if ( Length >= 0x10 )
  {
    AllDataMultiple = WmipQueryGuidInfo(MasterIrp);
    Length = 16;
    goto LABEL_11;
  }
LABEL_52:
  v11 = -1073741789;
LABEL_14:
  a2->IoStatus.Status = v11;
  if ( v11 >= 0 )
  {
    v3 = Length;
  }
  a2->IoStatus.Information = v3;
  IofCompleteRequest(a2, 0);
  return (unsigned int)v11;
}
