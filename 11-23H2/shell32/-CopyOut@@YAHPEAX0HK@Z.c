/*
 * XREFs of ?CopyOut@@YAHPEAX0HK@Z @ 0x1801A917C
 * Callers:
 *     SHAppBarMessage @ 0x18000DCF0 (SHAppBarMessage.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CopyOut(HANDLE hData, _OWORD *a2, __int64 a3, DWORD a4)
{
  _OWORD *v7; // rax
  unsigned int v8; // edi
  _OWORD *v9; // rbx

  v7 = SHLockShared(hData, a4);
  v8 = 0;
  v9 = v7;
  if ( v7 )
  {
    *a2 = *v7;
    a2[1] = v7[1];
    *((_QWORD *)a2 + 4) = *((_QWORD *)v7 + 4);
    SHUnlockShared(v7);
  }
  SHFreeShared(hData, a4);
  LOBYTE(v8) = v9 != 0LL;
  return v8;
}
