/*
 * XREFs of ??0CMILResourceCache@@IEAA@XZ
 * Callers:
 *     ??0CBitmap@@QEAA@XZ
 * Callees:
 *     ??0IMILResourceCache@@QEAA@XZ
 */

CMILResourceCache *__fastcall CMILResourceCache::CMILResourceCache(CMILResourceCache *this)
{
  CMILResourceCache *result; // rax

  IMILResourceCache::IMILResourceCache(this);
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 1) = (char *)this + 40;
  *((_QWORD *)this + 2) = (char *)this + 40;
  *((_DWORD *)this + 6) = 2;
  *((_DWORD *)this + 7) = 2;
  *(_QWORD *)this = &CMILResourceCache::`vftable';
  result = this;
  *((_DWORD *)this + 14) = 0;
  return result;
}
