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

__int64 __fastcall PipCallDriverAddDeviceQueryRoutine(int a1, const WCHAR *a2, unsigned int a3, __int64 *a4, int a5)
{
  char v5; // r15
  const WCHAR *v6; // rbx
  _DWORD *v8; // rsi
  int v9; // r13d
  char v10; // r12
  HANDLE v11; // r14
  __int16 v12; // r8
  int v13; // ecx
  int v14; // eax
  int v15; // ebx
  int DriverNameFromKeyNode; // eax
  int ServiceStartType; // eax
  unsigned int v18; // r15d
  __int64 v19; // rax
  SIZE_T v21; // rdx
  _QWORD *v22; // rdi
  _QWORD *Pool2; // rax
  int Driver; // eax
  unsigned __int16 GroupOrderIndex; // ax
  int v26; // eax
  void *v27; // rcx
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  int v30; // ecx
  __int64 v31; // rcx
  int v32; // r8d
  int v33; // edx
  unsigned int v34; // [rsp+34h] [rbp-2Ch] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-10h] BYREF
  char v38; // [rsp+90h] [rbp+30h]

  v5 = 0;
  v6 = L"\\Driver\\";
  v34 = 0;
  v38 = 0;
  Handle = 0LL;
  v8 = 0LL;
  v9 = 0;
  v10 = 0;
  v11 = 0LL;
  DestinationString = 0LL;
  UnicodeString = 0LL;
  if ( a1 != 1 || a3 <= 2 )
  {
    return 0LL;
  }
  RtlInitUnicodeString(&DestinationString, a2);
  v12 = 92;
  v13 = 0;
  while ( DestinationString.Buffer[v13] == v12 )
  {
    ++v6;
    ++v13;
    v12 = *v6;
    if ( !*v6 )
    {
      RtlInitUnicodeString(&UnicodeString, DestinationString.Buffer);
      v5 = 1;
LABEL_9:
      v8 = IopReferenceDriverObjectByName(&UnicodeString);
      Handle = v8;
      if ( v8 )
      {
        goto LABEL_26;
      }
      if ( !v5 )
      {
        ServiceStartType = PnpGetServiceStartType(DestinationString.Buffer, v11, &v34);
        v18 = v34;
        if ( ServiceStartType < 0 )
        {
          v18 = 4;
        }
        if ( a5 != 3 && !PnPBootDriversInitialized )
        {
          GroupOrderIndex = PpInitGetGroupOrderIndex(v11);
          v26 = PnpLoadBootFilterDriver(v11, &UnicodeString, GroupOrderIndex, &Handle);
          v15 = v26;
          if ( v26 >= 0 )
          {
            v8 = Handle;
            if ( Handle )
            {
              ObfReferenceObject(Handle);
              goto LABEL_47;
            }
LABEL_81:
            PnpDiagnosticTraceDeviceOperation(
              &KMPnPEvt_DriverLoad_Fail,
              (unsigned __int16 *)(*a4 + 40),
              v15,
              (__int64)&UnicodeString,
              0);
            v31 = *a4;
            if ( (*(_DWORD *)(*a4 + 396) & 0x6000) != 0 )
            {
              goto LABEL_18;
            }
            if ( v15 <= -1073740961 )
            {
              switch ( v15 )
              {
                case -1073740961:
                  goto LABEL_103;
                case -1073741670:
                  v33 = 3;
                  break;
                case -1073741472:
                  v33 = 40;
                  break;
                case -1073741411:
                  goto LABEL_89;
                case -1073741218:
                  v33 = 41;
                  break;
                case -1073741204:
LABEL_89:
                  v32 = v9;
                  v33 = 39;
                  goto LABEL_94;
                default:
LABEL_103:
                  v33 = 31;
                  break;
              }
              goto LABEL_92;
            }
            if ( v15 == -1073740955 )
            {
              v32 = 0;
              v33 = 37;
              goto LABEL_94;
            }
            if ( v15 == -1073740949 )
            {
              PipSetDevNodeProblem(v31, 48, -1073740949);
              PipSetDevNodeFlags(*a4, 0x100000);
              goto LABEL_18;
            }
            if ( v15 != -1073740948 )
            {
              if ( v15 == -1073740914 )
              {
                v33 = 38;
              }
              else
              {
                if ( v15 != -1073740760 )
                {
                  goto LABEL_103;
                }
                v33 = 52;
              }
LABEL_92:
              v32 = v15;
LABEL_94:
              PipSetDevNodeProblem(v31, v33, v32);
LABEL_18:
              v10 = v38;
              goto LABEL_19;
            }
            PipSetDevNodeFlags(v31, 0x100000);
LABEL_105:
            v15 = 0;
            goto LABEL_18;
          }
          if ( (unsigned int)(v26 + 1073740949) > 1 )
          {
            if ( v18 && !*(_BYTE *)(a4[1] + 4) && !PnpCheckPossibleBootStartDriver(v11) )
            {
              *(_BYTE *)(*a4 + 688) = 1;
            }
            v8 = Handle;
            goto LABEL_18;
          }
          v8 = Handle;
LABEL_47:
          if ( !v8 )
          {
            goto LABEL_81;
          }
          goto LABEL_26;
        }
        v19 = a4[1];
        if ( v18 > *(_DWORD *)v19 )
        {
          if ( v18 == 4 && (*(_DWORD *)(*a4 + 396) & 0x6000) == 0 )
          {
            PipSetDevNodeProblem(*a4, 32, 0);
          }
        }
        else if ( *(_BYTE *)(v19 + 4) )
        {
          Driver = IopLoadDriver(v11);
          v15 = Driver;
          v11 = 0LL;
          v9 = Driver;
          if ( Driver < 0 && Driver != -1073740955 )
          {
            v28 = (unsigned int)(Driver + 1073740961);
            if ( (unsigned int)v28 > 0x2F || (v29 = 0x800000003001LL, !_bittest64(&v29, v28)) )
            {
              if ( v15 != -1073741218 && v15 != -1073741670 && v15 != -1073740760 )
              {
                v15 = -1073741204;
              }
            }
          }
          if ( PnPInitialized )
          {
            IopCallDriverReinitializationRoutines(0);
          }
          v8 = IopReferenceDriverObjectByName(&UnicodeString);
          if ( !v8 )
          {
            if ( !PnpBootMode )
            {
              goto LABEL_81;
            }
            if ( (unsigned int)(v15 + 1073740961) <= 0xD )
            {
              v30 = 12353;
              if ( _bittest(&v30, v15 + 1073740961) )
              {
                goto LABEL_81;
              }
            }
            if ( v15 == -1073740760 )
            {
              goto LABEL_81;
            }
            v15 = -1073741204;
            goto LABEL_47;
          }
LABEL_26:
          if ( (v8[4] & 0x10) != 0 )
          {
            if ( (unsigned int)PnpIsLegacyDriver((__int64)v8) )
            {
              if ( a5 != 3 )
              {
                goto LABEL_105;
              }
              PipSetDevNodeFlags(*a4, 4096);
              PipSetDevNodeState(*a4, 778);
            }
            else if ( (unsigned int)(*(_DWORD *)(*a4 + 300) - 771) <= 2 )
            {
              v22 = (__int64 *)((char *)&a4[a5] + v21);
              v15 = 0;
              Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v21, 'nepP');
              if ( Pool2 )
              {
                *Pool2 = v8;
                v8 = 0LL;
                Pool2[1] = 0LL;
                while ( *v22 )
                {
                  v22 = (_QWORD *)(*v22 + 8LL);
                }
                *v22 = Pool2;
              }
              else
              {
                v15 = -1073741670;
              }
              goto LABEL_18;
            }
          }
        }
        else if ( v18 && !PnpCheckPossibleBootStartDriver(v11) )
        {
          *(_BYTE *)(*a4 + 688) = 1;
        }
      }
      v15 = -1073741823;
      goto LABEL_18;
    }
  }
  if ( !*(_WORD *)(*a4 + 56) )
  {
    *(UNICODE_STRING *)(*a4 + 56) = DestinationString;
    *(_QWORD *)(*a4 + 64) = ExAllocatePool2(POOL_FLAG_PAGED, DestinationString.MaximumLength, 'HpnP');
    v27 = *(void **)(*a4 + 64);
    if ( !v27 )
    {
      *(_WORD *)(*a4 + 58) = 0;
      v15 = -1073741823;
      *(_WORD *)(*a4 + 56) = 0;
      *(_QWORD *)(*a4 + 64) = 0LL;
      return (unsigned int)v15;
    }
    memmove(v27, DestinationString.Buffer, DestinationString.MaximumLength);
  }
  v14 = PipOpenServiceEnumKeys(&DestinationString, 0x20019u, &Handle, 0LL, 0);
  v15 = v14;
  if ( v14 < 0 )
  {
    if ( v14 != -1073741772 || a5 )
    {
      PipSetDevNodeProblem(*a4, 19, v14);
    }
    else
    {
      v15 = 0;
    }
    v11 = Handle;
  }
  else
  {
    v11 = Handle;
    DriverNameFromKeyNode = IopGetDriverNameFromKeyNode(Handle, &UnicodeString);
    v15 = DriverNameFromKeyNode;
    if ( DriverNameFromKeyNode >= 0 )
    {
      v38 = 1;
      goto LABEL_9;
    }
    PipSetDevNodeProblem(*a4, 19, DriverNameFromKeyNode);
  }
LABEL_19:
  if ( v11 )
  {
    ZwClose(v11);
  }
  if ( v10 )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  if ( v8 )
  {
    ObfDereferenceObject(v8);
  }
  return (unsigned int)v15;
}
