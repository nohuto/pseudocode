/*
 * XREFs of ?_InBoxString@@YA_JJPEAUtagWND@@I_K_J1KH@Z
 * Callers:
 *     NtUserfnINCBOXSTRING
 *     NtUserfnINLBOXSTRING
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall_nop
 *     NtUserfnINSTRING
 *     NtUserfnINSTRINGNULL
 */

__int64 __fastcall _InBoxString(
        int a1,
        struct tagWND *a2,
        unsigned int a3,
        __int64 a4,
        __int128 *a5,
        unsigned __int64 a6,
        char a7,
        int a8)
{
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // rbx
  __int64 result; // rax
  unsigned int v15; // ecx
  int v16; // edx
  unsigned int v17; // ecx
  int v18; // ebp
  __int64 (__fastcall *v19)(__int64, unsigned int, __int64, __int128 *, ULONG64); // rax

  v12 = PtiCurrentShared();
  v13 = v12;
  if ( (unsigned __int64)a2 - 2 > 0xFFFFFFFFFFFFFFFBuLL || !v12 )
  {
    return -1LL;
  }
  v15 = *(_DWORD *)(*((_QWORD *)a2 + 5) + 28LL);
  if ( a1 == 678 )
  {
    v16 = 399;
    v17 = v15 >> 6;
  }
  else
  {
    v16 = 332;
    v17 = v15 >> 9;
  }
  v18 = *((_DWORD *)v12 + 365);
  if ( (v17 & 1) != 0 || (*(_DWORD *)(*((_QWORD *)a2 + 5) + 28LL) & 0x30) == 0 )
  {
    *((_DWORD *)v12 + 365) = 2;
    if ( a3 == v16 )
    {
      result = NtUserfnINSTRINGNULL((__int64)a2, a3, a4, (__int64)a5, a6, a7, a8);
    }
    else
    {
      result = NtUserfnINSTRING((__int64)a2, a3, a4, (__int64)a5, a6, a7, a8);
    }
    goto LABEL_15;
  }
  v19 = (__int64 (__fastcall *)(__int64, unsigned int, __int64, __int128 *, ULONG64))mpFnidPfn[(a7 + 6) & 0x1F];
  if ( v19 == xxxSendMessageFF || (char *)v19 == (char *)xxxWrapSendMessageBSM )
  {
    return -1LL;
  }
  *((_DWORD *)v13 + 365) = 1;
  result = v19((__int64)a2, a3, a4, a5, a6);
LABEL_15:
  *((_DWORD *)v13 + 365) = v18;
  return result;
}
