/*
 * XREFs of NtfsSetCurrentCorruptLogHeader @ 0x1C0189C44
 * Callers:
 *     NtfsStartCorruptLog @ 0x1C01893D0 (NtfsStartCorruptLog.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall NtfsSetCurrentCorruptLogHeader(__int64 a1, __int64 a2, int a3, char a4)
{
  unsigned __int64 result; // rax

  *(_DWORD *)((-(__int64)(a4 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + a1 + 7208) = a3;
  *(_DWORD *)((-(__int64)(a4 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + a1 + 7212) = (unsigned int)(a3 + 6)
                                                                         % *(_DWORD *)((-(__int64)(a4 != 0) & 0xFFFFFFFFFFFFFFB8uLL)
                                                                                     + a1
                                                                                     + 7204);
  result = -(__int64)(a4 != 0) & 0xFFFFFFFFFFFFFFB8uLL;
  *(_OWORD *)(result + a1 + 7232) = *(_OWORD *)a2;
  *(_OWORD *)(result + a1 + 7248) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(result + a1 + 7264) = *(_QWORD *)(a2 + 32);
  return result;
}
