/*
 * XREFs of BiConvertRegistryDataToElement
 * Callers:
 *     BcdGetElementDataWithFlags
 * Callees:
 *     BiConvertBootEnvironmentDeviceToNt
 *     BiConvertBootEnvironmentDeviceToQualifiedPartition
 *     BiConvertBootEnvironmentDeviceToUnknown
 *     BiLogMessage
 *     BiResolveLocateDevice
 *     ExFreePoolWithTag
 *     memmove
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 */

__int64 __fastcall BiConvertRegistryDataToElement(
        HANDLE BcdObjectHandle,
        unsigned int *SourceString,
        __int64 Size,
        unsigned int a4,
        __int16 a5,
        GUID *Guid,
        unsigned int *a7)
{
  unsigned int *v7; // r14
  PCWSTR v8; // r15
  unsigned int v9; // edi
  unsigned int v12; // esi
  char v13; // r12
  __int64 v14; // rbx
  NTSTATUS v15; // ebx
  GUID *v17; // rdi
  GUID *v18; // rcx
  __int64 v19; // r9
  WCHAR *v20; // rcx
  __int16 v21; // r12
  int v22; // eax
  PVOID v23; // rdi
  GUID *v24; // rbx
  const wchar_t *v25; // rdx
  const wchar_t *v26; // rdx
  GUID *v27; // rcx
  GUID *v28; // r12
  unsigned int v29; // r13d
  __int64 v30; // rax
  __int64 v31; // rdx
  PVOID P; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  size_t Sizea; // [rsp+98h] [rbp+48h] BYREF

  v7 = a7;
  v8 = (PCWSTR)SourceString;
  v9 = Size;
  P = 0LL;
  LODWORD(Sizea) = 0;
  v12 = 0;
  DestinationString = 0LL;
  if ( (HIBYTE(a4) & 0xF) == 1 )
  {
    v19 = 28LL;
    if ( (unsigned int)Size < 0x1C )
    {
      v26 = L"Insufficient length for BCD element. Length %lu Required %lu DataType: %lu";
      goto LABEL_46;
    }
    v20 = (WCHAR *)(SourceString + 4);
    v19 = SourceString[6] + 16LL;
    if ( v19 != (unsigned int)Size )
    {
      v26 = L"Unexpected length for BCD element. Length %lu Expected: %lu DataType: %lu";
      goto LABEL_46;
    }
    v21 = a5;
    if ( (a5 & 1) != 0 )
    {
      v22 = BiConvertBootEnvironmentDeviceToQualifiedPartition((__int64)v20, &P, &Sizea);
    }
    else if ( (a5 & 2) != 0 )
    {
      v22 = BiConvertBootEnvironmentDeviceToUnknown(v20, &P, &Sizea);
    }
    else
    {
      v22 = BiConvertBootEnvironmentDeviceToNt((int *)v20, a4, a5, &P, (unsigned int *)&Sizea);
    }
    v15 = v22;
    if ( v22 >= 0 )
    {
      v23 = P;
      if ( *(_DWORD *)P == 8 )
      {
        if ( (v21 & 0x100) != 0 )
        {
          BiLogMessage(4LL, (__int64)L"BCD resolve locate not supported. Status: %x", 3221225659LL);
          v23 = P;
        }
        else
        {
          if ( (int)BiResolveLocateDevice(BcdObjectHandle, P) >= 0 )
          {
            v31 = *((unsigned int *)P + 6);
            LODWORD(Sizea) = Sizea - v31;
            memmove(P, (char *)P + v31, (unsigned int)Sizea);
          }
          v23 = P;
        }
      }
      if ( (unsigned int)Sizea <= *v7 )
      {
        v24 = Guid;
        memmove(Guid, v23, (unsigned int)Sizea);
        *(GUID *)&v24->Data2 = *(GUID *)v8;
        ExFreePoolWithTag(v23, 'KDCB');
        v15 = 0;
      }
      else
      {
        v15 = STATUS_BUFFER_TOO_SMALL;
        ExFreePoolWithTag(v23, 'KDCB');
      }
      goto LABEL_30;
    }
  }
  else
  {
    if ( (HIBYTE(a4) & 0xF) == 2 )
    {
      if ( (_DWORD)Size && (Size & 1) == 0 )
      {
        v13 = 0;
        v12 = Size;
        v14 = (unsigned int)Size;
        if ( *(_WORD *)((char *)SourceString + (unsigned int)Size - 2) )
        {
          v9 = Size + 2;
          v13 = 1;
          v12 = Size + 2;
        }
        if ( v9 > *a7 )
        {
          goto LABEL_8;
        }
        v17 = Guid;
        memmove(Guid, SourceString, (unsigned int)Size);
        if ( v13 )
        {
          *(_WORD *)((char *)&v17->Data1 + v14) = 0;
        }
LABEL_13:
        v15 = 0;
        goto LABEL_9;
      }
      goto LABEL_43;
    }
    if ( (HIBYTE(a4) & 0xF) != 3 )
    {
      if ( (HIBYTE(a4) & 0xF) != 4 )
      {
        if ( (HIBYTE(a4) & 0xF) != 5 )
        {
          if ( (HIBYTE(a4) & 0xF) == 6 )
          {
            if ( (_DWORD)Size == 1 )
            {
              v12 = 2;
              if ( *a7 >= 2 )
              {
                v18 = Guid;
                v15 = 0;
                BYTE1(Guid->Data1) = 0;
                LOBYTE(v18->Data1) = *(_BYTE *)SourceString != 0;
                goto LABEL_9;
              }
              goto LABEL_8;
            }
            BiLogMessage(
              4LL,
              (__int64)L"Unexpected length for BCD element. Length %lu Expected: %lu DataType: %lu",
              (unsigned int)Size);
            return (unsigned int)-1073741788;
          }
          if ( (HIBYTE(a4) & 0xF) == 7 )
          {
            if ( !(_DWORD)Size || (Size & 7) != 0 )
            {
              Size = (unsigned int)Size;
LABEL_42:
              v25 = L"Unexpected length for BCD element. Length %lu DataType: %lu";
LABEL_44:
              BiLogMessage(4LL, (__int64)v25, Size);
              return (unsigned int)-1073741788;
            }
            v12 = Size;
            if ( *a7 >= (unsigned int)Size )
            {
              goto LABEL_49;
            }
          }
          else
          {
            if ( !(_DWORD)Size )
            {
              goto LABEL_42;
            }
            v12 = Size;
            if ( (unsigned int)Size <= *a7 )
            {
LABEL_49:
              v27 = Guid;
LABEL_50:
              memmove(v27, SourceString, (unsigned int)Size);
              goto LABEL_13;
            }
          }
LABEL_8:
          v15 = STATUS_BUFFER_TOO_SMALL;
LABEL_9:
          *v7 = v12;
          return (unsigned int)v15;
        }
        v12 = 8;
        if ( (unsigned int)Size <= 8 )
        {
          if ( *a7 >= 8 )
          {
            v27 = Guid;
            *(_QWORD *)&Guid->Data1 = 0LL;
            goto LABEL_50;
          }
          goto LABEL_8;
        }
        v19 = 8LL;
        v26 = L"Exceeded length for BCD element. Length %lu Expected: %lu DataType: %lu";
LABEL_46:
        BiLogMessage(4LL, (__int64)v26, (unsigned int)Size, v19, a4);
        return (unsigned int)-1073741788;
      }
      v28 = Guid;
      v29 = 0;
      v15 = 0;
      if ( (unsigned int)Size >= 2 && (Size & 1) == 0 )
      {
        *((_WORD *)SourceString + ((unsigned __int64)(unsigned int)Size >> 1) - 1) = 0;
        if ( *(_WORD *)SourceString )
        {
          do
          {
            if ( v29 >= v9 )
            {
              break;
            }
            v12 += 16;
            LODWORD(Sizea) = v12;
            if ( v12 <= *v7 )
            {
              RtlInitUnicodeString(&DestinationString, v8);
              v15 = RtlGUIDFromString(&DestinationString, v28);
              if ( v15 < 0 )
              {
                goto LABEL_37;
              }
              v12 = Sizea;
              ++v28;
            }
            v30 = -1LL;
            do
            {
              ++v30;
            }
            while ( v8[v30] );
            v29 += 2 * v30 + 2;
            v8 += (unsigned int)(v30 + 1);
          }
          while ( *v8 );
        }
        if ( v12 > *v7 )
        {
          v15 = STATUS_BUFFER_TOO_SMALL;
        }
        goto LABEL_9;
      }
LABEL_43:
      Size = (unsigned int)Size;
      v25 = L"String not multiple of WCHAR. Length %lu DataType: %lu";
      goto LABEL_44;
    }
    v12 = 16;
    LODWORD(Sizea) = 16;
    if ( *a7 < 0x10 )
    {
      goto LABEL_8;
    }
    if ( (unsigned int)Size < 2 || (Size & 1) != 0 )
    {
      goto LABEL_43;
    }
    *((_WORD *)SourceString + ((unsigned __int64)(unsigned int)Size >> 1) - 1) = 0;
    RtlInitUnicodeString(&DestinationString, (PCWSTR)SourceString);
    v15 = RtlGUIDFromString(&DestinationString, Guid);
    if ( v15 >= 0 )
    {
      v15 = 0;
LABEL_30:
      v12 = Sizea;
      goto LABEL_9;
    }
  }
LABEL_37:
  v12 = Sizea;
  if ( v15 == STATUS_BUFFER_TOO_SMALL )
  {
    goto LABEL_9;
  }
  return (unsigned int)v15;
}
