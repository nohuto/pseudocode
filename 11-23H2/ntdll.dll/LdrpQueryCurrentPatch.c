/*
 * XREFs of LdrpQueryCurrentPatch
 * Callers:
 *     LdrpLoadDllInternal
 *     LdrpLoadPatchedNtdll
 *     LdrpMapAndSnapDependency
 * Callees:
 *     __security_check_cookie
 *     LdrpAllocateUnicodeString
 *     memmove
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     ZwManageHotPatch
 */

__int64 __fastcall LdrpQueryCurrentPatch(unsigned int a1, unsigned int a2, __int64 a3)
{
  unsigned __int16 *v3; // rdi
  unsigned __int64 v4; // rbx
  unsigned __int16 *v5; // rdx
  ULONG v7; // r8d
  unsigned __int16 *Heap; // rax
  NTSTATUS v9; // eax
  int UnicodeString; // esi
  unsigned __int16 v11; // ax
  void *v12; // rcx
  SIZE_T Size[2]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD BaseAddress[4]; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v16; // [rsp+58h] [rbp-B0h]

  v3 = (unsigned __int16 *)BaseAddress;
  Size[0] = __PAIR64__(a2, a1);
  v4 = __PAIR64__(a2, a1);
  v5 = (unsigned __int16 *)BaseAddress;
  BaseAddress[1] = -1LL;
  BaseAddress[2] = Size[0];
  BaseAddress[0] = 1LL;
  v7 = 568;
  BaseAddress[3] = 0LL;
  v16 = 0LL;
  while ( 1 )
  {
    v9 = ZwManageHotPatch(ManageHotPatchQuerySinglePatch, v5, v7, (PULONG)Size);
    UnicodeString = v9;
    if ( v9 != STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    if ( !LdrpHeap )
    {
      goto LABEL_17;
    }
    if ( v3 != (unsigned __int16 *)BaseAddress )
    {
      RtlFreeHeap(LdrpHeap, 0, v3);
    }
    Heap = (unsigned __int16 *)RtlAllocateHeap(LdrpHeap, 0, LODWORD(Size[0]));
    v3 = Heap;
    if ( !Heap )
    {
      return (unsigned int)-1073741801;
    }
    v7 = Size[0];
    v5 = Heap;
    *(_QWORD *)Heap = 1LL;
    *((_QWORD *)Heap + 3) = 0LL;
    *((_QWORD *)Heap + 4) = 0LL;
    *((_QWORD *)Heap + 5) = 0LL;
    *((_QWORD *)Heap + 1) = -1LL;
    *((_QWORD *)Heap + 2) = v4;
  }
  if ( v9 >= 0 )
  {
    if ( v3[16] )
    {
      if ( *(_QWORD *)(a3 + 8)
        || (*(_OWORD *)a3 = 0LL, UnicodeString = LdrpAllocateUnicodeString(a3, v3[16]), UnicodeString >= 0) )
      {
        v11 = v3[16];
        if ( v11 <= *(_WORD *)(a3 + 2) )
        {
          v12 = *(void **)(a3 + 8);
          *(_WORD *)a3 = v11;
          memmove(v12, *((const void **)v3 + 5), v3[16]);
        }
        else
        {
          UnicodeString = -1073741789;
        }
      }
    }
    else
    {
      *(_WORD *)a3 = 0;
    }
  }
LABEL_17:
  if ( v3 && v3 != (unsigned __int16 *)BaseAddress )
  {
    RtlFreeHeap(LdrpHeap, 0, v3);
  }
  return (unsigned int)UnicodeString;
}
