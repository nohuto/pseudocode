/*
 * XREFs of DxgkIsGraphicsPartitionApplication
 * Callers:
 *     ?Initialize@DXGPROCESS@@QEAAJPEAX@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

char __fastcall DxgkIsGraphicsPartitionApplication(PEPROCESS Process)
{
  char v2; // si
  PACCESS_TOKEN v3; // rdi
  NTSTATUS v4; // eax
  int v5; // ebx
  char v6; // r12
  int v7; // r15d
  NTSTATUS v9; // eax
  BOOLEAN v10; // cl
  NTSTATUS v11; // eax
  BOOLEAN v12; // cl
  NTSTATUS v13; // eax
  BOOLEAN v14; // cl
  PACCESS_TOKEN v15; // rdi
  NTSTATUS v16; // ebx
  WCHAR v17; // ax
  WCHAR *v18; // rcx
  unsigned int v19; // r15d
  unsigned int v20; // r14d
  WCHAR *i; // rdi
  BOOLEAN HasCapability[8]; // [rsp+58h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-A8h] BYREF
  _PS_PKG_CLAIM PkgClaim; // [rsp+68h] [rbp-A0h] BYREF
  PVOID TokenInformation; // [rsp+70h] [rbp-98h] BYREF
  ULONG_PTR PackageSize; // [rsp+78h] [rbp-90h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-88h] BYREF
  _WORD v28[2]; // [rsp+88h] [rbp-80h] BYREF
  int v29; // [rsp+8Ch] [rbp-7Ch]
  _BYTE *v30; // [rsp+90h] [rbp-78h]
  __int64 v31; // [rsp+98h] [rbp-70h]
  const wchar_t *v32; // [rsp+A0h] [rbp-68h]
  UNICODE_STRING CapabilityName; // [rsp+A8h] [rbp-60h] BYREF
  UNICODE_STRING v34; // [rsp+B8h] [rbp-50h] BYREF
  UNICODE_STRING v35; // [rsp+C8h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-30h] BYREF
  UNICODE_STRING Src; // [rsp+108h] [rbp+0h] BYREF
  WCHAR PackageFullName[128]; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v39[144]; // [rsp+218h] [rbp+110h] BYREF

  v2 = 1;
  if ( ExGetPreviousMode() != 1 )
  {
    WdLogSingleEntry1(1LL, 1427LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"ExGetPreviousMode() == UserMode",
      1427LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  TokenInformation = 0LL;
  v3 = PsReferencePrimaryToken(Process);
  v4 = SeQueryInformationToken(v3, TokenIsAppContainer, &TokenInformation);
  v31 = 1441812LL;
  v5 = v4;
  v32 = L"WIN://BGKD";
  v6 = SeSecurityAttributePresent((__int64)v3);
  PkgClaim = 0LL;
  RtlQueryPackageClaims(v3, 0LL, 0LL, 0LL, 0LL, 0LL, &PkgClaim, 0LL);
  v7 = PkgClaim.Flags & 5;
  PsDereferencePrimaryToken(v3);
  if ( v5 < 0 )
  {
    WdLogSingleEntry1(3LL, (__int64)Process);
    return 0;
  }
  if ( !TokenInformation && v7 != 5 || v6 == 1 )
  {
    return 0;
  }
  *(_QWORD *)&CapabilityName.Length = 2097182LL;
  CapabilityName.Buffer = L"shellExperience";
  v34.Buffer = L"hevcPlayback";
  v35.Buffer = L"expandedResources";
  *(_QWORD *)&v34.Length = 1703960LL;
  *(_QWORD *)&v35.Length = 2359330LL;
  HasCapability[1] = 0;
  HasCapability[0] = 0;
  HasCapability[2] = 0;
  if ( v7 != 5 )
  {
    v9 = RtlCapabilityCheck(0LL, &CapabilityName, &HasCapability[1]);
    v10 = HasCapability[1];
    if ( v9 < 0 )
    {
      v10 = 0;
    }
    HasCapability[1] = v10;
    v11 = RtlCapabilityCheck(0LL, &v34, HasCapability);
    v12 = HasCapability[0];
    if ( v11 < 0 )
    {
      v12 = 0;
    }
    HasCapability[0] = v12;
    v13 = RtlCapabilityCheck(0LL, &v35, &HasCapability[2]);
    v14 = HasCapability[2];
    if ( v13 < 0 )
    {
      v14 = 0;
    }
    HasCapability[2] = v14;
  }
  if ( !*((_BYTE *)DXGGLOBAL::GetGlobal() + 304480) )
  {
LABEL_36:
    if ( HasCapability[0] )
    {
      goto LABEL_37;
    }
    return 0;
  }
  if ( HasCapability[0] )
  {
LABEL_37:
    if ( !HasCapability[1] && !HasCapability[2] )
    {
      return v2;
    }
    return 0;
  }
  if ( !HasCapability[1] && !HasCapability[2] )
  {
    PackageSize = 256LL;
    HasCapability[3] = 0;
    v15 = PsReferencePrimaryToken(Process);
    v16 = RtlQueryPackageIdentity(v15, PackageFullName, &PackageSize, 0LL, 0LL, &HasCapability[3]);
    PsDereferencePrimaryToken(v15);
    if ( v16 >= 0 && HasCapability[3] )
    {
      v29 = 0;
      v30 = v39;
      v17 = PackageFullName[0];
      v18 = PackageFullName;
      *(&ObjectAttributes.Length + 1) = 0;
      v19 = 0;
      *(&ObjectAttributes.Attributes + 1) = 0;
      v28[1] = 130;
      while ( v17 != 95 && v17 )
      {
        v19 += 2;
        v17 = *++v18;
      }
      v20 = 0;
      for ( i = (WCHAR *)((char *)&Src.Buffer + PackageSize + 6); *i != 95 && i != PackageFullName; --i )
      {
        v20 += 2;
      }
      if ( (unsigned __int64)(v20 + v19) + 2 <= 0x82 )
      {
        KeyHandle = 0LL;
        Src = 0LL;
        memmove(v39, PackageFullName, v19);
        memmove(&v30[v19], i, v20 + 2LL);
        v28[0] = v20 + v19;
        RtlInitUnicodeString(
          &Src,
          L"\\REGISTRY\\MACHINE\\OSDATA\\Software\\Microsoft\\Durango\\LiveSettings\\HevcOverride");
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.ObjectName = &Src;
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
        {
          ObjectAttributes.RootDirectory = KeyHandle;
          Handle = 0LL;
          ObjectAttributes.ObjectName = (PUNICODE_STRING)v28;
          ObjectAttributes.Length = 48;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          if ( ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes) >= 0 )
          {
            HasCapability[0] = 1;
            ZwClose(Handle);
          }
          ZwClose(KeyHandle);
        }
      }
    }
    goto LABEL_36;
  }
  return 0;
}
