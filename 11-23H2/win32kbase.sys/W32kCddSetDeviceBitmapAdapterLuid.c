/*
 * XREFs of ?W32kCddSetDeviceBitmapAdapterLuid@@YAHPEAUHSURF__@@U_LUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0SURFREF@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     HmgShareLockIgnoreStockBit
 */

__int64 __fastcall W32kCddSetDeviceBitmapAdapterLuid(struct HOBJ__ *a1, struct _LUID a2)
{
  struct OBJECT *v4; // rax
  unsigned int v5; // edi
  _BYTE v7[32]; // [rsp+20h] [rbp-38h] BYREF
  struct OBJECT *v8; // [rsp+40h] [rbp-18h]

  SURFREF::SURFREF((SURFREF *)v7);
  v4 = HmgShareLockIgnoreStockBit(a1);
  v8 = v4;
  if ( v4 && ((v5 = 1, (*((_DWORD *)v4 + 28) & 0x400000) != 0) || *((_WORD *)v4 + 50) == 1) )
  {
    *((struct _LUID *)v4 + 72) = a2;
  }
  else
  {
    v5 = 0;
  }
  SURFREF::~SURFREF((SURFREF *)v7);
  return v5;
}
