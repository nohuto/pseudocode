/*
 * XREFs of IppInspectFillRedirectContextCmsg @ 0x1C0161010
 * Callers:
 *     IppInternalQueryAncillaryData @ 0x1C0063A70 (IppInternalQueryAncillaryData.c)
 * Callees:
 *     WfpTlShimFillRedirectContextCmsg @ 0x1C015E5CC (WfpTlShimFillRedirectContextCmsg.c)
 */

__int64 __fastcall IppInspectFillRedirectContextCmsg(__int64 a1, NET_BUFFER_LIST *a2, __int64 *a3, int *a4)
{
  __int64 v4; // rbx
  int v6; // r8d
  int v8; // ebp
  __int64 result; // rax
  int v10; // ecx
  __int64 v11; // rax
  int v12; // [rsp+50h] [rbp+18h] BYREF
  void *v13; // [rsp+58h] [rbp+20h] BYREF

  v4 = *a3;
  v6 = *a4;
  v8 = a1;
  if ( (unsigned int)*a4 < 0x10 )
    return 3221225507LL;
  v13 = (void *)(v4 + 16);
  v12 = v6 - 16;
  result = WfpTlShimFillRedirectContextCmsg(a1, a2, &v13, &v12);
  if ( !(_DWORD)result )
  {
    v10 = (_DWORD)v13 - v4;
    *(_DWORD *)(v4 + 8) = v8;
    *(_DWORD *)(v4 + 12) = 70;
    v11 = (unsigned int)(v10 - 16);
    *(_QWORD *)v4 = v11 + 16;
    *a3 += (((_DWORD)v11 + 7) & 0xFFFFFFF8) + 16LL;
    *a4 -= (v11 + 23) & 0xFFFFFFF8;
    return 0LL;
  }
  return result;
}
