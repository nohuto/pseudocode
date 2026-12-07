/*
 * XREFs of PiRegStateReadStackCreationSettingsFromKey
 * Callers:
 *     PpRegStateReadCreateClassCreationSettings
 * Callees:
 *     CmRegUtilUcValueGetFullBuffer
 *     CmRegUtilWstrValueGetDword
 *     SeUtilSecurityInfoFromSecurityDescriptor
 *     WdmlibRtlInitUnicodeStringEx
 */

__int64 __fastcall PiRegStateReadStackCreationSettingsFromKey(HANDLE KeyHandle, __int64 a2)
{
  _DWORD *v2; // r13
  _DWORD *v3; // r12
  _DWORD *v4; // r15
  PVOID v7; // rsi
  int inited; // ebx
  __int64 v9; // r8
  __int64 v10; // r9
  int FullBuffer; // eax
  NTSTATUS v12; // eax
  PVOID v13; // rax
  int Dword; // eax
  int v15; // eax
  int v16; // eax
  void *v17; // rcx
  PVOID P; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  BOOLEAN v21; // [rsp+98h] [rbp+48h] BYREF
  int v22; // [rsp+A0h] [rbp+50h] BYREF
  PVOID SecurityDescriptor; // [rsp+A8h] [rbp+58h] BYREF

  v2 = (_DWORD *)(a2 + 4);
  v3 = (_DWORD *)(a2 + 16);
  *(_DWORD *)a2 = 0;
  v4 = (_DWORD *)(a2 + 20);
  *(_QWORD *)(a2 + 8) = 0LL;
  SecurityDescriptor = 0LL;
  v22 = 0;
  v21 = 0;
  P = 0LL;
  *(_DWORD *)(a2 + 4) = 0;
  v7 = 0LL;
  *(_DWORD *)(a2 + 16) = 0;
  *(_DWORD *)(a2 + 20) = 0;
  DestinationString = 0LL;
  inited = WdmlibRtlInitUnicodeStringEx(&DestinationString, L"Security");
  if ( inited < 0
    || (FullBuffer = CmRegUtilUcValueGetFullBuffer(KeyHandle, &DestinationString, v9, v10, &P),
        v7 = P,
        v10 = 0LL,
        inited = FullBuffer,
        FullBuffer < 0) )
  {
    if ( inited == -1073741772 )
    {
      inited = v10;
    }
  }
  else
  {
    LOBYTE(v10) = 1;
    inited = SeCaptureSecurityDescriptor(
               (__int64)P + *((unsigned int *)P + 2),
               0LL,
               1LL,
               v10,
               (__int64)&SecurityDescriptor);
    v10 = 0LL;
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
    v10 = 0LL;
  }
  if ( inited < 0 )
  {
    goto LABEL_24;
  }
  if ( SecurityDescriptor )
  {
    v12 = SeUtilSecurityInfoFromSecurityDescriptor(SecurityDescriptor, &v21, &v22);
    v10 = 0LL;
    inited = v12;
    if ( v12 < 0 )
    {
      goto LABEL_24;
    }
    if ( v21 )
    {
      ExFreePoolWithTag(SecurityDescriptor, 0);
    }
    else
    {
      v13 = SecurityDescriptor;
      *(_DWORD *)a2 |= 2u;
      *(_QWORD *)(a2 + 8) = v13;
    }
  }
  Dword = CmRegUtilWstrValueGetDword((__int64)KeyHandle, L"DeviceType");
  v10 = 0LL;
  inited = Dword;
  if ( Dword < 0 )
  {
    if ( Dword != -1073741772 )
    {
      goto LABEL_24;
    }
  }
  else
  {
    *(_DWORD *)a2 |= 1u;
  }
  v15 = CmRegUtilWstrValueGetDword((__int64)KeyHandle, L"DeviceCharacteristics");
  v10 = 0LL;
  inited = v15;
  if ( v15 < 0 )
  {
    if ( v15 != -1073741772 )
    {
      goto LABEL_24;
    }
  }
  else
  {
    *(_DWORD *)a2 |= 4u;
  }
  v16 = CmRegUtilWstrValueGetDword((__int64)KeyHandle, L"Exclusive");
  v10 = 0LL;
  inited = v16;
  if ( v16 >= 0 )
  {
    *(_DWORD *)a2 |= 8u;
    return (unsigned int)inited;
  }
  if ( v16 == -1073741772 )
  {
    return 0;
  }
LABEL_24:
  v17 = *(void **)(a2 + 8);
  if ( v17 )
  {
    ExFreePoolWithTag(v17, 0);
    v10 = 0LL;
  }
  *(_DWORD *)a2 = v10;
  *(_QWORD *)(a2 + 8) = v10;
  *v2 = v10;
  *v3 = v10;
  *v4 = v10;
  return (unsigned int)inited;
}
