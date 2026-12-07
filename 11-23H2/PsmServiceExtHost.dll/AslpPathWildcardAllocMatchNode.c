/*
 * XREFs of AslpPathWildcardAllocMatchNode
 * Callers:
 *     AslPathWildcardFindFirst
 *     AslPathWildcardFindNext
 * Callees:
 *     AslLogCallPrintf
 *     AslpPathWildcardFreeMatchNode
 *     RtlUnicodeStringCatString
 *     RtlUnicodeStringCbCatStringN
 *     RtlUnicodeStringCopy
 *     RtlUShortAdd
 */

__int64 __fastcall AslpPathWildcardAllocMatchNode(
        unsigned __int16 *a1,
        USHORT *a2,
        _WORD *a3,
        int a4,
        _WORD *a5,
        USHORT a6)
{
  unsigned int v8; // ebx
  int v9; // eax
  const char *v10; // r9
  __int64 v11; // r8
  PVOID Heap; // rax
  __int64 v13; // rdx
  __int64 ShareAccess; // [rsp+20h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  USHORT pusResult; // [rsp+90h] [rbp+20h] BYREF

  *(_QWORD *)a1 = 0LL;
  *((_QWORD *)a1 + 1) = 0LL;
  *((_QWORD *)a1 + 3) = 0LL;
  while ( 1 )
  {
    *((_QWORD *)a1 + 2) = a3;
    if ( !*a3 )
    {
      break;
    }
    ++a3;
  }
  *((_QWORD *)a1 + 2) = a3 + 1;
  if ( !a3[1] )
  {
    v8 = a4 != 0 ? -1073741638 : -1073741197;
LABEL_26:
    AslpPathWildcardFreeMatchNode(a1);
    return v8;
  }
  if ( !a4 )
  {
    v8 = -1073741565;
    goto LABEL_26;
  }
  pusResult = *a2;
  v9 = RtlUShortAdd(pusResult, a6, &pusResult);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = "RtlUShortAdd failed [%x]";
    v11 = 2886LL;
LABEL_25:
    LODWORD(ShareAccess) = v9;
    AslLogCallPrintf(1LL, (__int64)"AslpPathWildcardAllocMatchNode", v11, (__int64)v10, ShareAccess);
    goto LABEL_26;
  }
  v9 = RtlUShortAdd(pusResult, 4u, &pusResult);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = "RtlUShortAdd failed [%x]";
    v11 = 2892LL;
    goto LABEL_25;
  }
  a1[1] = pusResult;
  *a1 = 0;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, pusResult);
  *((_QWORD *)a1 + 1) = Heap;
  if ( !Heap )
  {
    v8 = -1073741801;
    goto LABEL_26;
  }
  v9 = RtlUnicodeStringCopy(a1, a2);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = "RtlUnicodeStringCopy failed [%x]";
    v11 = 2907LL;
    goto LABEL_25;
  }
  if ( *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * ((unsigned __int64)*a1 >> 1) - 2) != 92 )
  {
    v9 = RtlUnicodeStringCatString(a1, v13);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = "RtlUnicodeStringCatString failed [%x]";
      v11 = 2923LL;
      goto LABEL_25;
    }
  }
  if ( a5 )
  {
    if ( a6 )
    {
      v9 = RtlUnicodeStringCbCatStringN(a1, a5, a6);
      v8 = v9;
      if ( v9 < 0 )
      {
        v10 = "RtlUnicodeStringCbCatStringN failed [%x]";
        v11 = 2931LL;
        goto LABEL_25;
      }
    }
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)a1;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = ZwOpenFile(
         (PHANDLE)a1 + 3,
         0x100001u,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ,
         FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = "Failed to open dir [%x]";
    v11 = 2945LL;
    goto LABEL_25;
  }
  return v8;
}
