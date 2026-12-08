/*
 * XREFs of TcpCanonicalizeUrgentTcbDatagram
 * Callers:
 *     TcpTcbCarefulDatagram
 * Callees:
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     TcpFindUrgentBoundary
 *     TcpTcbReassemblyInsertSegment
 *     TcpTcbReassemblyRetrieveSegments
 */

__int64 __fastcall TcpCanonicalizeUrgentTcbDatagram(
        __int64 a1,
        GUID *a2,
        POOL_EXTENDED_PARAMETER *a3,
        int a4,
        unsigned int a5,
        char *a6)
{
  unsigned int UrgentBoundary; // eax
  __int64 v11; // rcx
  int v12; // r11d
  unsigned int v13; // r15d
  unsigned int v14; // esi
  ULONG v16; // ebx
  unsigned int v17; // r12d
  ULONG v18; // ecx
  __int64 v19; // rcx
  ULONG v20; // eax
  _QWORD *v21; // rbx
  __int64 v22; // rax

  UrgentBoundary = TcpFindUrgentBoundary(a1, a5, a4);
  v13 = a4 + v12;
  v14 = UrgentBoundary;
  if ( v12 == UrgentBoundary )
  {
    return a4 + (unsigned int)TcpTcbReassemblyRetrieveSegments(v11, (__int64 *)a2, a3, v12, a4 + v12, a6);
  }
  v16 = UrgentBoundary - v12;
  v17 = UrgentBoundary - v12;
  while ( 1 )
  {
    a2 = *(GUID **)&a2->Data1;
    v18 = *(_DWORD *)(*(_QWORD *)a2->Data4 + 24LL);
    if ( v18 > v16 )
    {
      break;
    }
    v16 -= v18;
  }
  NetioAdvanceNetBuffer(*(_NET_BUFFER **)a2->Data4, v16);
  TcpTcbReassemblyInsertSegment(a1, (__int64)a2, v14, *a6 & 0xFE);
  NetioRetreatNetBuffer(*(_NET_BUFFER **)a2->Data4, v16, 0);
  v19 = *(_QWORD *)a2->Data4;
  a3->0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)a2;
  v20 = *(_DWORD *)(v19 + 24) - v16;
  *(_DWORD *)(v19 + 24) = v16;
  *(_DWORD *)(v19 + 88) += v20;
  v21 = *(_QWORD **)&a2->Data1;
  *(_QWORD *)&a2->Data1 = 0LL;
  while ( v21 )
  {
    TcpTcbReassemblyInsertSegment(a1, (__int64)v21, v14, *a6 & 0xFE);
    v22 = v21[1];
    v21 = (_QWORD *)*v21;
    v14 += *(_DWORD *)(v22 + 24);
  }
  if ( (*a6 & 1) != 0 )
  {
    *a6 &= ~1u;
    TcpTcbReassemblyInsertSegment(a1, 0LL, v13, 1);
  }
  return v17;
}
