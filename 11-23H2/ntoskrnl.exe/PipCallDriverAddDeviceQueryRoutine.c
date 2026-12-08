/*
 * XREFs of PipCallDriverAddDeviceQueryRoutine
 * Callers:
 *     PnpCallDriverQueryServiceHelper
 * Callees:
 *     ExAllocatePool2
 *     IopCallDriverReinitializationRoutines
 *     IopGetDriverNameFromKeyNode
 *     IopLoadDriver
 *     IopReferenceDriverObjectByName
 *     memmove
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     PipOpenServiceEnumKeys
 *     PipSetDevNodeFlags
 *     PipSetDevNodeProblem
 *     PipSetDevNodeState
 *     PnpCheckPossibleBootStartDriver
 *     PnpDiagnosticTraceDeviceOperation
 *     PnpGetServiceStartType
 *     PnpIsLegacyDriver
 *     PnpLoadBootFilterDriver
 *     PpInitGetGroupOrderIndex
 *     RtlFreeUnicodeString
 *     RtlInitUnicodeString
 *     ZwClose
 */

__int64 __fastcall PipCallDriverAddDeviceQueryRoutine(
        int a1,
        const WCHAR *a2,
        unsigned int a3,
        __int64 *a4,
        int a5,
        __int64 a6)
{
  char v6; // r15
  const WCHAR *v7; // rbx
  _DWORD *v9; // rsi
  int v10; // r13d
  char v11; // r12
  HANDLE v12; // r14
  __int16 v13; // r8
  int v14; // ecx
  int v15; // eax
  int v16; // ebx
  int DriverNameFromKeyNode; // eax
  int ServiceStartType; // eax
  unsigned int v19; // r15d
  __int64 v20; // rax
  SIZE_T v22; // rdx
  _QWORD *v23; // rdi
  _QWORD *Pool2; // rax
  int v25; // eax
  unsigned __int16 GroupOrderIndex; // ax
  int v27; // eax
  void *v28; // rcx
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  int v31; // ecx
  __int64 v32; // rcx
  int v33; // r8d
  int v34; // edx
  int v35; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v36; // [rsp+34h] [rbp-2Ch] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-10h] BYREF
  char v40; // [rsp+90h] [rbp+30h]

  v6 = 0;
  v7 = L"\\Driver\\";
  v36 = 0;
  v35 = 0;
  v40 = 0;
  Handle = 0LL;
  v9 = 0LL;
  v10 = 0;
  v11 = 0;
  v12 = 0LL;
  DestinationString = 0LL;
  UnicodeString = 0LL;
  if ( a1 != 1 || a3 <= 2 )
  {
    return 0LL;
  }
  RtlInitUnicodeString(&DestinationString, a2);
  v13 = 92;
  v14 = 0;
  while ( DestinationString.Buffer[v14] == v13 )
  {
    ++v7;
    ++v14;
    v13 = *v7;
    if ( !*v7 )
    {
      RtlInitUnicodeString(&UnicodeString, DestinationString.Buffer);
      v6 = 1;
LABEL_9:
      v9 = IopReferenceDriverObjectByName(&UnicodeString);
      Handle = v9;
      if ( v9 )
      {
        goto LABEL_26;
      }
      if ( !v6 )
      {
        ServiceStartType = PnpGetServiceStartType(DestinationString.Buffer, v12, &v36);
        v19 = v36;
        if ( ServiceStartType < 0 )
        {
          v19 = 4;
        }
        if ( a5 != 3 && !PnPBootDriversInitialized )
        {
          GroupOrderIndex = PpInitGetGroupOrderIndex(v12);
          v27 = PnpLoadBootFilterDriver(v12, &UnicodeString, GroupOrderIndex, &Handle);
          v16 = v27;
          if ( v27 >= 0 )
          {
            v9 = Handle;
            if ( Handle )
            {
              ObfReferenceObject(Handle);
              goto LABEL_47;
            }
LABEL_83:
            PnpDiagnosticTraceDeviceOperation(
              &KMPnPEvt_DriverLoad_Fail,
              (unsigned __int16 *)(*a4 + 40),
              v16,
              (__int64)&UnicodeString,
              0);
            v32 = *a4;
            if ( (*(_DWORD *)(*a4 + 396) & 0x6000) != 0 )
            {
              goto LABEL_18;
            }
            if ( v16 <= -1073740961 )
            {
              switch ( v16 )
              {
                case -1073740961:
                  goto LABEL_105;
                case -1073741670:
                  v34 = 3;
                  break;
                case -1073741472:
                  v34 = 40;
                  break;
                case -1073741411:
                  goto LABEL_91;
                case -1073741218:
                  v34 = 41;
                  break;
                case -1073741204:
LABEL_91:
                  v33 = v10;
                  v34 = 39;
                  goto LABEL_96;
                default:
LABEL_105:
                  v34 = 31;
                  break;
              }
              goto LABEL_94;
            }
            if ( v16 == -1073740955 )
            {
              v33 = v35;
              v34 = 37;
              goto LABEL_96;
            }
            if ( v16 == -1073740949 )
            {
              PipSetDevNodeProblem(v32, 48, -1073740949);
              PipSetDevNodeFlags(*a4, 0x100000);
              goto LABEL_18;
            }
            if ( v16 != -1073740948 )
            {
              if ( v16 == -1073740914 )
              {
                v34 = 38;
              }
              else
              {
                if ( v16 != -1073740760 )
                {
                  goto LABEL_105;
                }
                v34 = 52;
              }
LABEL_94:
              v33 = v16;
LABEL_96:
              PipSetDevNodeProblem(v32, v34, v33);
LABEL_18:
              v11 = v40;
              goto LABEL_19;
            }
            PipSetDevNodeFlags(v32, 0x100000);
LABEL_107:
            v16 = 0;
            goto LABEL_18;
          }
          if ( (unsigned int)(v27 + 1073740949) > 1 )
          {
            if ( v19 && !*(_BYTE *)(a4[1] + 4) && !PnpCheckPossibleBootStartDriver(v12) )
            {
              *(_BYTE *)(*a4 + 688) = 1;
            }
            v9 = Handle;
            goto LABEL_18;
          }
          v9 = Handle;
LABEL_47:
          if ( !v9 )
          {
            goto LABEL_83;
          }
          goto LABEL_26;
        }
        v20 = a4[1];
        if ( v19 > *(_DWORD *)v20 )
        {
          if ( v19 == 4 && (*(_DWORD *)(*a4 + 396) & 0x6000) == 0 )
          {
            PipSetDevNodeProblem(*a4, 32, 0);
          }
        }
        else if ( *(_BYTE *)(v20 + 4) )
        {
          v25 = IopLoadDriver(v12, a6, a5 != 3, &v35);
          v16 = v25;
          v12 = 0LL;
          v10 = v25;
          if ( v25 < 0 )
          {
            if ( v25 == -1073740955 )
            {
              if ( v35 == -1073741670 )
              {
                v16 = -1073741670;
              }
            }
            else
            {
              v29 = (unsigned int)(v25 + 1073740961);
              if ( (unsigned int)v29 > 0x2F || (v30 = 0x800000003001LL, !_bittest64(&v30, v29)) )
              {
                if ( v16 != -1073741218 && v16 != -1073741670 && v16 != -1073740760 )
                {
                  v16 = -1073741204;
                }
              }
            }
          }
          if ( PnPInitialized )
          {
            IopCallDriverReinitializationRoutines(0);
          }
          v9 = IopReferenceDriverObjectByName(&UnicodeString);
          if ( !v9 )
          {
            if ( !PnpBootMode )
            {
              goto LABEL_83;
            }
            if ( (unsigned int)(v16 + 1073740961) <= 0xD )
            {
              v31 = 12353;
              if ( _bittest(&v31, v16 + 1073740961) )
              {
                goto LABEL_83;
              }
            }
            if ( v16 == -1073740760 )
            {
              goto LABEL_83;
            }
            v16 = -1073741204;
            goto LABEL_47;
          }
LABEL_26:
          if ( (v9[4] & 0x10) != 0 )
          {
            if ( (unsigned int)PnpIsLegacyDriver((__int64)v9) )
            {
              if ( a5 != 3 )
              {
                goto LABEL_107;
              }
              PipSetDevNodeFlags(*a4, 4096);
              PipSetDevNodeState(*a4, 778);
            }
            else if ( (unsigned int)(*(_DWORD *)(*a4 + 300) - 771) <= 2 )
            {
              v23 = (__int64 *)((char *)&a4[a5] + v22);
              v16 = 0;
              Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v22, 'nepP');
              if ( Pool2 )
              {
                *Pool2 = v9;
                v9 = 0LL;
                Pool2[1] = 0LL;
                while ( *v23 )
                {
                  v23 = (_QWORD *)(*v23 + 8LL);
                }
                *v23 = Pool2;
              }
              else
              {
                v16 = -1073741670;
              }
              goto LABEL_18;
            }
          }
        }
        else if ( v19 && !PnpCheckPossibleBootStartDriver(v12) )
        {
          *(_BYTE *)(*a4 + 688) = 1;
        }
      }
      v16 = -1073741823;
      goto LABEL_18;
    }
  }
  if ( !*(_WORD *)(*a4 + 56) )
  {
    *(UNICODE_STRING *)(*a4 + 56) = DestinationString;
    *(_QWORD *)(*a4 + 64) = ExAllocatePool2(POOL_FLAG_PAGED, DestinationString.MaximumLength, 'HpnP');
    v28 = *(void **)(*a4 + 64);
    if ( !v28 )
    {
      *(_WORD *)(*a4 + 58) = 0;
      v16 = -1073741823;
      *(_WORD *)(*a4 + 56) = 0;
      *(_QWORD *)(*a4 + 64) = 0LL;
      return (unsigned int)v16;
    }
    memmove(v28, DestinationString.Buffer, DestinationString.MaximumLength);
  }
  v15 = PipOpenServiceEnumKeys(&DestinationString, 0x20019u, &Handle, 0LL, 0);
  v16 = v15;
  if ( v15 < 0 )
  {
    if ( v15 != -1073741772 || a5 )
    {
      PipSetDevNodeProblem(*a4, 19, v15);
    }
    else
    {
      v16 = 0;
    }
    v12 = Handle;
  }
  else
  {
    v12 = Handle;
    DriverNameFromKeyNode = IopGetDriverNameFromKeyNode(Handle, &UnicodeString);
    v16 = DriverNameFromKeyNode;
    if ( DriverNameFromKeyNode >= 0 )
    {
      v40 = 1;
      goto LABEL_9;
    }
    PipSetDevNodeProblem(*a4, 19, DriverNameFromKeyNode);
  }
LABEL_19:
  if ( v12 )
  {
    ZwClose(v12);
  }
  if ( v11 )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  if ( v9 )
  {
    ObfDereferenceObject(v9);
  }
  return (unsigned int)v16;
}
