/*
 * XREFs of ?bDeleteHandle@RGNOBJAPI@@QEAAHXZ
 * Callers:
 *     ?bDeleteRGNOBJAPI@RGNOBJAPI@@QEAAHXZ
 *     ?GreSelectVisRgnInternal@@YAHAEAVDCOBJA@@PEAUHRGN__@@W4_VIS_REGION_SELECT@@@Z
 *     NtGdiDeleteObjectApp
 * Callees:
 *     ?HmgRemoveObjectImpl@@YAPEAXPEAUHOBJ__@@JJKEPEAK@Z
 */

__int64 __fastcall RGNOBJAPI::bDeleteHandle(struct HOBJ__ **this)
{
  __int64 v2; // rax
  struct HOBJ__ *v3; // rcx

  v2 = SGDGetSessionState(this);
  v3 = this[5];
  if ( v3 == *(struct HOBJ__ **)(*(_QWORD *)(v2 + 24) + 6392LL) || HmgRemoveObjectImpl(v3, 1, 0, 0, 4, 0LL) != *this )
  {
    return 0LL;
  }
  this[5] = 0LL;
  return 1LL;
}
