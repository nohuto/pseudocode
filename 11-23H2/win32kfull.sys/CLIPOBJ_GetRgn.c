/*
 * XREFs of CLIPOBJ_GetRgn
 * Callers:
 *     <none>
 * Callees:
 *     ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 */

HANDLE __stdcall CLIPOBJ_GetRgn(CLIPOBJ *pco)
{
  unsigned __int64 v1; // rdi
  struct HOBJ__ *v2; // rbx
  struct OBJECT *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (unsigned __int64)&pco[2].rclBounds.top & -(__int64)(pco != 0LL);
  RGNMEMOBJ::RGNMEMOBJ((__int64)&v4);
  v2 = 0LL;
  if ( !v4 || !(unsigned int)RGNOBJ::bCopy((__int64)&v4, v1) || (v2 = RGNOBJ::hrgnAssociate(&v4)) == 0LL )
  {
    RGNOBJ::vDeleteRGNOBJ((__int64)&v4);
  }
  return v2;
}
