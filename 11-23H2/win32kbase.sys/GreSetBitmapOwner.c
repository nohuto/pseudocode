/*
 * XREFs of GreSetBitmapOwner
 * Callers:
 *     <none>
 * Callees:
 *     ??0SURFREF@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     HmgSetOwner
 *     HmgShareLockCheck
 */

__int64 __fastcall GreSetBitmapOwner(struct HOBJ__ *a1, unsigned int a2)
{
  unsigned int v4; // ebx
  struct _BASEOBJECT *v5; // rax
  _BYTE v7[32]; // [rsp+20h] [rbp-38h] BYREF
  struct _BASEOBJECT *v8; // [rsp+40h] [rbp-18h]

  v4 = 0;
  SURFREF::SURFREF((SURFREF *)v7);
  v5 = HmgShareLockCheck(a1, 5);
  v8 = v5;
  if ( v5 && (*((_WORD *)v5 + 50) || !*((_QWORD *)v5 + 24) || a2) && ((unsigned int)a1 & 0x800000) == 0 )
  {
    v4 = HmgSetOwner(a1, a2, 5);
  }
  SURFREF::~SURFREF((SURFREF *)v7);
  return v4;
}
