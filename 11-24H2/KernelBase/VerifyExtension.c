/*
 * XREFs of VerifyExtension @ 0x180045138
 * Callers:
 *     GetExtensionApplicationUserModelId @ 0x180043A20 (GetExtensionApplicationUserModelId.c)
 *     IsOnDemandRegistrationSupportedForExtensionCategory @ 0x180044070 (IsOnDemandRegistrationSupportedForExtensionCategory.c)
 *     EnumerateExtensionNames @ 0x1800440D0 (EnumerateExtensionNames.c)
 *     GetExtensionProperty2 @ 0x180044380 (GetExtensionProperty2.c)
 *     SetExtensionProperty @ 0x180044640 (SetExtensionProperty.c)
 *     GetExtensionProperty @ 0x180044900 (GetExtensionProperty.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     CompareStringOrdinalNullTerminated @ 0x180027110 (CompareStringOrdinalNullTerminated.c)
 */

char __fastcall VerifyExtension(unsigned __int16 *a1)
{
  unsigned __int16 **v2; // rbx
  _QWORD v4[2]; // [rsp+20h] [rbp-18h] BYREF
  char v5; // [rsp+30h] [rbp-8h] BYREF

  if ( a1 )
  {
    v4[0] = L"windows.protocol";
    v2 = (unsigned __int16 **)v4;
    v4[1] = L"windows.fileTypeAssociation";
    while ( v2 != (unsigned __int16 **)&v5 )
    {
      if ( *v2 )
      {
        if ( (unsigned int)CompareStringOrdinalNullTerminated(a1, *v2, 1) == 2 )
          return 1;
      }
      else
      {
        SetLastError_0(0x57u);
      }
      ++v2;
    }
  }
  return 0;
}
