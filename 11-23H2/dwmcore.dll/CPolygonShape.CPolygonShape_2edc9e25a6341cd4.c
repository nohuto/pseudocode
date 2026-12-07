/*
 * XREFs of ??0CPolygonShape@@QEAA@AEBV0@@Z
 * Callers:
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInteractionContextWrapper@@@WRL@Microsoft@@IEBAXXZ
 */

CPolygonShape *__fastcall CPolygonShape::CPolygonShape(CPolygonShape *this, const struct CPolygonShape *a2)
{
  __int64 (__fastcall ****v3)(_QWORD); // rcx

  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CPolygonShape::`vftable';
  v3 = (__int64 (__fastcall ****)(_QWORD))((char *)this + 16);
  *v3 = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)a2 + 2);
  Microsoft::WRL::ComPtr<IInteractionContextWrapper>::InternalAddRef(v3);
  return this;
}
