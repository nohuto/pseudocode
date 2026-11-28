/*
 * XREFs of WfpTlShimFillRedirectContextCmsg @ 0x1C014E230
 * Callers:
 *     IppInspectFillRedirectContextCmsg @ 0x1C0151508 (IppInspectFillRedirectContextCmsg.c)
 * Callees:
 *     memmove @ 0x1C00C9240 (memmove.c)
 */

__int64 __fastcall WfpTlShimFillRedirectContextCmsg(__int64 a1, NET_BUFFER_LIST *a2, void **a3, _DWORD *a4)
{
  NTSTATUS Context0; // eax
  UINT64 v8; // rdi
  size_t v9; // rsi
  size_t v10; // r8
  char *v11; // rbx
  char *v12; // rcx
  UINT64 v13[3]; // [rsp+30h] [rbp-18h] BYREF

  v13[0] = 0LL;
  Context0 = FwpsNetBufferListRetrieveContext0(a2, 5uLL, 0, 0, v13);
  if ( Context0 == -1073741275 )
    return 0LL;
  if ( Context0 )
    return 3221225473LL;
  v8 = v13[0];
  v9 = (unsigned int)*a4;
  v10 = *(_QWORD *)(v13[0] + 488);
  if ( v10 <= v9 )
  {
    v11 = (char *)*a3;
    memmove(*a3, *(const void **)(v13[0] + 480), v10);
    v12 = &v11[*(_QWORD *)(v8 + 488)];
    *a4 = v9 - *(_DWORD *)(v8 + 488);
    *a3 = v12;
    return 0LL;
  }
  return 3221225507LL;
}
