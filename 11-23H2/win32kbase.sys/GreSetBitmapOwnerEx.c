/*
 * XREFs of GreSetBitmapOwnerEx
 * Callers:
 *     GreSetBrushOwner
 * Callees:
 *     ??0SURFREF@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?bDIBSection@SURFACE@@QEAAHXZ
 *     HmgSetOwner
 *     HmgShareLockCheck
 */

__int64 __fastcall GreSetBitmapOwnerEx(struct HOBJ__ *a1, unsigned int a2)
{
  unsigned int v4; // ebx
  SURFACE *v5; // rax
  _BYTE v7[32]; // [rsp+20h] [rbp-38h] BYREF
  SURFACE *v8; // [rsp+40h] [rbp-18h]

  v4 = 0;
  SURFREF::SURFREF((SURFREF *)v7);
  v5 = HmgShareLockCheck(a1, 5);
  v8 = v5;
  if ( v5 && (!(unsigned int)SURFACE::bDIBSection(v5) || a2) && ((unsigned int)a1 & 0x800000) == 0 )
  {
    v4 = HmgSetOwner(a1, a2, 5);
  }
  SURFREF::~SURFREF((SURFREF *)v7);
  return v4;
}
