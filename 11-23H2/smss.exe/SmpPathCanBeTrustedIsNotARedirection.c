/*
 * XREFs of SmpPathCanBeTrustedIsNotARedirection
 * Callers:
 *     SmpCheckFolderForRedirections
 *     SmpForceDeleteTargetFile
 *     SmpProcessFileRenames
 * Callees:
 *     __security_check_cookie
 *     GetFinalPathNameByHandleW
 */

bool __fastcall SmpPathCanBeTrustedIsNotARedirection(HANDLE hFile, unsigned __int16 *a2, int a3, DWORD a4)
{
  WCHAR *v7; // rdi
  bool v8; // r14
  DWORD FinalPathNameByHandleW; // eax
  DWORD v10; // ebx
  unsigned int v11; // eax
  const WCHAR *v12; // r8
  WCHAR *Heap; // rax
  DWORD v14; // r9d
  __int16 v15; // cx
  __int64 v16; // rdx
  WCHAR szFilePath; // [rsp+30h] [rbp-248h] BYREF
  char v19; // [rsp+38h] [rbp-240h] BYREF

  v7 = 0LL;
  v8 = 0;
  if ( *a2 >= 0xCu )
  {
    FinalPathNameByHandleW = GetFinalPathNameByHandleW(hFile, &szFilePath, 0x104u, a4);
    v10 = FinalPathNameByHandleW;
    if ( FinalPathNameByHandleW )
    {
      v11 = FinalPathNameByHandleW + 2;
      if ( v11 > 0x106 )
      {
        Heap = (WCHAR *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), SmBaseTag, 2LL * v11);
        v7 = Heap;
        if ( !Heap )
        {
          return v8;
        }
        v10 = GetFinalPathNameByHandleW(hFile, Heap, v10, v14);
        if ( !v10 )
        {
LABEL_15:
          RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v7);
          return v8;
        }
        v12 = v7 + 4;
      }
      else
      {
        v12 = (const WCHAR *)&v19;
      }
      if ( *a2 >= (unsigned __int64)(2LL * (int)v10) )
      {
        if ( a3 && v10 > 7 )
        {
          v15 = 92;
          v16 = v10 - 4;
          v12[v10 - 3] = 0;
          ++v10;
        }
        else
        {
          v15 = 0;
          v16 = v10 - 4;
        }
        v12[v16] = v15;
        v8 = RtlCompareUnicodeStrings((PCWCH)(*((_QWORD *)a2 + 1) + 8LL), v10 - 3, v12, v10 - 3, 1u) == 0;
      }
      if ( v7 )
      {
        goto LABEL_15;
      }
    }
  }
  return v8;
}
