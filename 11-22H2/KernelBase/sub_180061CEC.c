/*
 * XREFs of sub_180061CEC @ 0x180061CEC
 * Callers:
 *     sub_1800618AC @ 0x1800618AC (sub_1800618AC.c)
 * Callees:
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 *     sub_1800158D8 @ 0x1800158D8 (sub_1800158D8.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     sub_1800626AC @ 0x1800626AC (sub_1800626AC.c)
 */

__int64 __fastcall sub_180061CEC(HANDLE handle, PSID Sid1, char a3, _BYTE *a4)
{
  DWORD SecurityInfo; // eax
  char *AceByType; // rax
  char *v10; // rbx
  int v11; // eax
  unsigned int v13; // ebx
  PSECURITY_DESCRIPTOR hMem; // [rsp+40h] [rbp-10h] BYREF
  PACL Acl; // [rsp+48h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]
  ULONG Index; // [rsp+88h] [rbp+38h] BYREF

  Acl = 0LL;
  hMem = 0LL;
  *a4 = 0;
  sub_1800626AC(&hMem, 0LL);
  SecurityInfo = GetSecurityInfo(handle, SE_FILE_OBJECT, 0x80u, 0LL, 0LL, 0LL, &Acl, &hMem);
  if ( SecurityInfo )
  {
    v13 = sub_180012D84(
            (int)retaddr,
            36,
            (int)"onecore\\base\\appmodel\\trust\\trustlabelhelpersbase.cpp",
            SecurityInfo);
    sub_1800158D8(&hMem);
    return v13;
  }
  else
  {
    Index = 0;
    while ( 1 )
    {
      AceByType = (char *)RtlFindAceByType(Acl, 0x14u, &Index);
      v10 = AceByType;
      if ( AceByType )
      {
        if ( (AceByType[1] & 8) == 0 )
          break;
      }
      ++Index;
      if ( !AceByType )
        goto LABEL_9;
    }
    if ( RtlEqualSid(Sid1, AceByType + 8) )
    {
      if ( a3 )
        v11 = (*((_DWORD *)v10 + 1) >> 5) & 1;
      else
        LOBYTE(v11) = 1;
      *a4 = v11;
    }
LABEL_9:
    if ( hMem )
      LocalFree(hMem);
    return 0LL;
  }
}
