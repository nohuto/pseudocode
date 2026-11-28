/*
 * XREFs of GetFullPathNameA @ 0x1800813B0
 * Callers:
 *     PathSearchAndQualifyA @ 0x180146CA0 (PathSearchAndQualifyA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180032CB8 (Basep8BitStringToDynamicUnicodeString.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

DWORD __stdcall GetFullPathNameA(LPCSTR lpFileName, DWORD nBufferLength, LPSTR lpBuffer, LPSTR *lpFilePart)
{
  WCHAR *Heap; // rax
  WCHAR *v8; // rbx
  int FullPathName_UEx; // eax
  int v10; // eax
  RTL_PATH_TYPE v11; // eax
  __int64 v12; // r8
  NTSTATUS v13; // eax
  RTL_PATH_TYPE InputPathType; // [rsp+30h] [rbp-40h] BYREF
  ULONG BytesInMultiByteString; // [rsp+34h] [rbp-3Ch] BYREF
  __int64 v17; // [rsp+38h] [rbp-38h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-30h] BYREF
  _STRING AnsiString; // [rsp+50h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-10h] BYREF

  v17 = 0LL;
  BytesInMultiByteString = 0;
  if ( (unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpFileName) )
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20AuLL);
    v8 = Heap;
    if ( Heap )
    {
      FullPathName_UEx = RtlGetFullPathName_UEx(
                           UnicodeString.Buffer,
                           0x208u,
                           Heap,
                           (PWSTR *)((unsigned __int64)&v17 & -(__int64)(lpFilePart != 0LL)),
                           &InputPathType);
      if ( FullPathName_UEx >= 0 )
      {
        if ( (unsigned int)InputPathType > 0x208 )
        {
          RtlSetLastWin32Error(0xCEu);
        }
        else
        {
          v10 = RtlUnicodeToMultiByteSize((PULONG)&InputPathType, v8, InputPathType);
          if ( v10 >= 0 )
          {
            v11 = InputPathType;
            if ( InputPathType == RtlPathTypeUnknown )
            {
LABEL_12:
              RtlFreeUnicodeString(&UnicodeString);
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
              return InputPathType;
            }
            if ( !v17 )
            {
LABEL_8:
              if ( v11 )
              {
                if ( v11 >= nBufferLength )
                {
                  InputPathType = v11 + 1;
                }
                else
                {
                  RtlInitUnicodeString(&DestinationString, v8);
                  LOBYTE(v12) = 1;
                  v13 = ((__int64 (__fastcall *)(_STRING *, _UNICODE_STRING *, __int64))pfnUnicodeStringToEightBitString)(
                          &AnsiString,
                          &DestinationString,
                          v12);
                  if ( v13 < 0 )
                  {
                    BaseSetLastNTError(v13);
                    InputPathType = RtlPathTypeUnknown;
                  }
                  else
                  {
                    memcpy_0(lpBuffer, AnsiString.Buffer, (unsigned int)(InputPathType + 1));
                    RtlFreeAnsiString(&AnsiString);
                    if ( lpFilePart )
                    {
                      if ( v17 )
                        *lpFilePart = &lpBuffer[BytesInMultiByteString];
                      else
                        *lpFilePart = 0LL;
                    }
                  }
                }
              }
              goto LABEL_12;
            }
            v10 = RtlUnicodeToMultiByteSize(&BytesInMultiByteString, v8, 2 * ((v17 - (__int64)v8) >> 1));
            if ( v10 >= 0 )
            {
              v11 = InputPathType;
              goto LABEL_8;
            }
          }
          BaseSetLastNTError(v10);
        }
        v11 = RtlPathTypeUnknown;
        InputPathType = RtlPathTypeUnknown;
        goto LABEL_8;
      }
      BaseSetLastNTError(FullPathName_UEx);
      RtlFreeUnicodeString(&UnicodeString);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    }
    else
    {
      RtlFreeUnicodeString(&UnicodeString);
      BaseSetLastNTError(-1073741801);
    }
  }
  return 0;
}
