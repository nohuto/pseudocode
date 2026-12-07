/*
 * XREFs of ?UmfdEscPATHOBJ_bCommonTo@@YAHP6AHPEAU_PATHOBJ@@PEAU_POINTFIX@@K@Z01K@Z
 * Callers:
 *     UmfdDispatchEscape
 * Callees:
 *     ?EnsureTls@UmfdTls@@SAPEAV1@XZ
 *     _guard_dispatch_icall_nop
 *     memmove
 *     ULongLongMult
 */

__int64 __fastcall UmfdEscPATHOBJ_bCommonTo(
        int (*a1)(struct _PATHOBJ *, struct _POINTFIX *, unsigned int),
        struct _PATHOBJ *a2,
        struct _POINTFIX *a3,
        unsigned int a4)
{
  struct UmfdTls *v7; // rax
  __int64 v8; // r14
  size_t v9; // rbx
  void *v10; // rdi
  unsigned int v11; // ebx
  size_t Size; // [rsp+58h] [rbp+10h] BYREF

  Size = 0LL;
  if ( ULongLongMult(a4, 8uLL, &Size) < 0 )
  {
    return 0LL;
  }
  v7 = UmfdTls::EnsureTls();
  if ( !v7 )
  {
    return 0LL;
  }
  v8 = *((_QWORD *)v7 + 6);
  if ( !v8 )
  {
    return 0LL;
  }
  v9 = Size;
  v10 = (_DWORD)Size ? (void *)Win32AllocPool((unsigned int)Size, 1801733703LL) : 0LL;
  if ( !v10 )
  {
    return 0LL;
  }
  if ( v9 )
  {
    if ( ((unsigned __int8)a3 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( (unsigned __int64)a3 + v9 > MmUserProbeAddress || (struct _POINTFIX *)((char *)a3 + v9) < a3 )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
  }
  memmove(v10, a3, v9);
  v11 = ((__int64 (__fastcall *)(__int64, void *, _QWORD))a1)(v8, v10, a4);
  Win32FreePool(v10);
  return v11;
}
