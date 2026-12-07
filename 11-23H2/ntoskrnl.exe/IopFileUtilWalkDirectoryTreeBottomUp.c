/*
 * XREFs of IopFileUtilWalkDirectoryTreeBottomUp
 * Callers:
 *     NtEnableLastKnownGood
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopFileUtilWalkDirectoryTreeHelper
 *     RtlCopyUnicodeString
 */

__int64 __fastcall IopFileUtilWalkDirectoryTreeBottomUp(PCUNICODE_STRING SourceString)
{
  __int64 Length; // rdx
  int v3; // edi
  UNICODE_STRING *Pool2; // rax
  UNICODE_STRING *v5; // rbx
  _QWORD *v6; // rax
  PVOID v7; // rcx
  __int64 v8; // rax
  UNICODE_STRING *v10; // rbx
  PVOID *v11; // rax
  int v12; // [rsp+28h] [rbp-D8h]
  PVOID P; // [rsp+40h] [rbp-C0h] BYREF
  PVOID p_P; // [rsp+48h] [rbp-B8h]
  __int64 v15[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR FileInformation[512]; // [rsp+60h] [rbp-A0h] BYREF

  Length = SourceString->Length;
  p_P = &P;
  P = &P;
  v15[1] = (__int64)v15;
  v3 = 0;
  v15[0] = (__int64)v15;
  Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, Length + 38, 'uFoI');
  v5 = Pool2;
  if ( !Pool2 )
  {
    v3 = -1073741670;
    goto LABEL_6;
  }
  Pool2[1].Length = 0;
  Pool2[1].MaximumLength = SourceString->Length;
  Pool2[1].Buffer = &Pool2[2].Length;
  RtlCopyUnicodeString(Pool2 + 1, SourceString);
  v6 = P;
  if ( *((PVOID **)P + 1) != &P )
  {
LABEL_12:
    __fastfail(3u);
  }
  *(_QWORD *)&v5->Length = P;
  v5->Buffer = (wchar_t *)&P;
  v6[1] = v5;
  P = v5;
  while ( v5 != (UNICODE_STRING *)&P )
  {
    v3 = IopFileUtilWalkDirectoryTreeHelper(v5 + 1, 8, 0LL, 0LL, FileInformation, v12, (__int64)&P);
    if ( v3 < 0 )
    {
      goto LABEL_6;
    }
    v5 = *(UNICODE_STRING **)&v5->Length;
  }
  while ( P != &P )
  {
    v10 = (UNICODE_STRING *)p_P;
    if ( *(PVOID **)p_P != &P )
    {
      goto LABEL_12;
    }
    v11 = (PVOID *)*((_QWORD *)p_P + 1);
    if ( *v11 != p_P )
    {
      goto LABEL_12;
    }
    p_P = (PVOID)*((_QWORD *)p_P + 1);
    *v11 = &P;
    v3 = IopFileUtilWalkDirectoryTreeHelper(
           v10 + 1,
           7,
           (__int64 (__fastcall *)(UNICODE_STRING *, UNICODE_STRING *, __int64, __int64))PpLastGoodDeleteFilesCallback,
           0LL,
           FileInformation,
           v12,
           (__int64)v15);
    ExFreePoolWithTag(v10, 'uFoI');
  }
  if ( v3 < 0 )
  {
LABEL_6:
    while ( 1 )
    {
      v7 = P;
      if ( P == &P )
      {
        break;
      }
      if ( *((PVOID **)P + 1) != &P )
      {
        goto LABEL_12;
      }
      v8 = *(_QWORD *)P;
      if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
      {
        goto LABEL_12;
      }
      P = *(PVOID *)P;
      *(_QWORD *)(v8 + 8) = &P;
      ExFreePoolWithTag(v7, 'uFoI');
    }
  }
  return (unsigned int)v3;
}
