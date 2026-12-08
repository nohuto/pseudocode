/*
 * XREFs of PfpFileSetupObjectAttributes
 * Callers:
 *     PfpFileBuildReadSupport
 *     PfpVolumePrefetchMetadata
 * Callees:
 *     <none>
 */

__int64 __fastcall PfpFileSetupObjectAttributes(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        OBJECT_ATTRIBUTES *a5,
        _DWORD *a6)
{
  __int64 v7; // rcx
  __int16 v8; // cx
  void *v9; // rdx
  __int64 result; // rax

  *a6 = (*(_DWORD *)a2 & 2) != 0 ? 16417 : 96;
  v7 = *(_QWORD *)(a2 + 32);
  if ( !v7 || (*(_DWORD *)a2 & 4) != 0 )
  {
    *a6 |= 0x2000u;
    *(_QWORD *)(a4 + 8) = a2 + 8;
    *(_DWORD *)a4 = 524296;
    v9 = *(void **)(((unsigned __int64)a3 << 6) + *(_QWORD *)(a1 + 16));
  }
  else
  {
    *(_QWORD *)(a4 + 8) = v7 + 2;
    v8 = 2 * *(_WORD *)(a2 + 40);
    *(_WORD *)(a4 + 2) = v8;
    *(_WORD *)a4 = v8 - 2;
    v9 = *(void **)(((unsigned __int64)a3 << 6) + *(_QWORD *)(a1 + 16) + 32);
  }
  result = (__int64)a5;
  a5->SecurityDescriptor = 0LL;
  a5->SecurityQualityOfService = 0LL;
  a5->Length = 48;
  a5->RootDirectory = v9;
  a5->Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  a5->ObjectName = (PUNICODE_STRING)a4;
  return result;
}
