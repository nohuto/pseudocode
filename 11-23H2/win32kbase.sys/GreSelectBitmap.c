/*
 * XREFs of GreSelectBitmap
 * Callers:
 *     <none>
 * Callees:
 *     ??0XDCOBJ@@QEAA@XZ
 *     ?GetUserAttr@XDCOBJ@@AEAAPEAU_DC_ATTR@@XZ
 *     ?hbmSelectBitmapInternal@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@PEAU1@HHH@Z
 *     ?SaveAttributes@DC@@QEAAHPEAU_DC_ATTR@@@Z
 *     ?vLockIgnoreAttributes@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@IEAAXXZ
 */

HBITMAP __fastcall GreSelectBitmap(struct HOBJ__ *a1, struct HOBJ__ *a2)
{
  DC *v4; // rcx
  HBITMAP v5; // rbx
  struct _DC_ATTR *UserAttr; // rax
  DC *v8; // [rsp+30h] [rbp-20h] BYREF
  int v9; // [rsp+38h] [rbp-18h]
  int v10; // [rsp+48h] [rbp-8h]

  XDCOBJ::XDCOBJ((XDCOBJ *)&v8);
  XDCOBJ::vLockIgnoreAttributes((XDCOBJ *)&v8, a1);
  v4 = v8;
  v5 = 0LL;
  if ( v8 )
  {
    if ( (*((_DWORD *)v8 + 11) & 2) == 0 )
    {
      if ( !v10 )
      {
        UserAttr = XDCOBJ::GetUserAttr((XDCOBJ *)&v8);
        if ( UserAttr && !(unsigned int)DC::SaveAttributes(v8, UserAttr) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v8 + 3);
          v8 = 0LL;
          goto LABEL_11;
        }
        v4 = v8;
      }
      *((_DWORD *)v4 + 11) |= 2u;
      v4 = v8;
      v9 = 1;
    }
    if ( (*((_DWORD *)v4 + 130) & 4) != 0 )
    {
      DC::vMarkTransformDirty(v4);
      v4 = v8;
    }
    if ( v4 )
    {
      v5 = hbmSelectBitmapInternal((struct XDCOBJ *)&v8, a2, 0, 0, 1);
    }
  }
LABEL_11:
  XDCOBJ::vUnlockNoNullSet(&v8);
  return v5;
}
