/*
 * XREFs of PopRecordHibernateDiagnosticInfo
 * Callers:
 *     PopRequestWrite
 *     PopWriteHiberPages
 * Callees:
 *     <none>
 */

__int64 __fastcall PopRecordHibernateDiagnosticInfo(__int64 a1)
{
  int v1; // edx
  int v3; // r10d
  unsigned int v4; // r8d
  __int64 result; // rax
  __int64 v6; // rcx

  v1 = 0;
  LOBYTE(PopHibernateDiagnosticInfo) = byte_140C3DAB6;
  v3 = 0;
  qword_140C3E708 = qword_140C3D510;
  v4 = 0;
  qword_140C3E710 = qword_140C3D518;
  qword_140C3E718 = qword_140C3D538;
  qword_140C3E720 = qword_140C3D528;
  qword_140C3E728 = qword_140C3D520;
  qword_140C3E730 = qword_140C3D540;
  qword_140C3E738 = qword_140C3D530;
  qword_140C3E740 = qword_140C3D548;
  dword_140C3E748 = dword_140C3D550;
  result = (unsigned int)dword_140C3CE44;
  dword_140C3E754 = dword_140C3CE44;
  for ( qword_140C3E74C = 0LL; v4 < *(_DWORD *)(a1 + 256); HIDWORD(qword_140C3E74C) = v3 )
  {
    v6 = v4++;
    v6 <<= 7;
    v1 += *(_DWORD *)(*(_QWORD *)(a1 + 264) + v6 + 120);
    LODWORD(qword_140C3E74C) = v1;
    result = *(_QWORD *)(a1 + 264);
    v3 += *(_DWORD *)(result + v6 + 124);
  }
  return result;
}
