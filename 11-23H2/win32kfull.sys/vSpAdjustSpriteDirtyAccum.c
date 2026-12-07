/*
 * XREFs of ?vSpAdjustSpriteDirtyAccum@@YAXPEAVSPRITE@@PEAU_RECTL@@1PEAU_POINTL@@2@Z
 * Callers:
 *     ?GdiAdjustSpriteDirtyAccum@@YAHPEAUHDEV__@@PEAUHWND__@@PEAU_RECTL@@2PEAU_POINTL@@3@Z
 * Callees:
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     __security_check_cookie
 */

void __fastcall vSpAdjustSpriteDirtyAccum(
        struct SPRITE *a1,
        struct _RECTL *a2,
        struct _RECTL *a3,
        struct _POINTL *a4,
        struct _POINTL *a5)
{
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v9[4]; // [rsp+28h] [rbp-30h] BYREF

  Gre::Base::Globals(a1);
  REGION::vDeleteREGION(*((_QWORD *)a1 + 24));
  *((_QWORD *)a1 + 24) = 0LL;
  v9[0] = -a4->x;
  v9[1] = -a4->y;
  v9[2] = a3->right;
  v9[3] = a3->bottom;
  RGNMEMOBJ::RGNMEMOBJ((__int64)&v8);
  if ( v8 )
  {
    ERECTL::bOffsetAdd((ERECTL *)v9, a5, 0);
    RGNOBJ::vSet((__int64)&v8, (__int64)v9);
    *((_QWORD *)a1 + 24) = v8;
  }
}
