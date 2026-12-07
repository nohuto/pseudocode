/*
 * XREFs of ?SetRotationAxis@CComponentTransform3D@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?D3DXVec3Normalize@@YAPEAUD2DVector3@@PEAU1@PEBU1@@Z
 *     ?InvalidateAnimationSources@CResource@@IEAAXI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyVector3PropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2DVector3@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CComponentTransform3D::SetRotationAxis(
        CComponentTransform3D *this,
        const struct AnimationHelper::AnimatedProperty *a2,
        const struct D2DVector3 *a3)
{
  unsigned __int32 v4; // ebx
  unsigned int v5; // edx
  unsigned __int64 v6; // rcx
  signed __int32 v8; // eax
  __int64 v9; // rcx
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-20h]

  v4 = 0;
  D3DXVec3Normalize((struct D2DVector3 *)&v10, a3, (__int64)a3);
  v5 = v11;
  v6 = *((_QWORD *)this + 24) - v10;
  if ( !v6 )
  {
    v6 = *((unsigned int *)this + 50) - (unsigned __int64)v11;
  }
  if ( v6 )
  {
    *((_QWORD *)this + 24) = v10;
    *((_DWORD *)this + 50) = v5;
    CResource::InvalidateAnimationSources(this, 6);
    CResource::NotifyOnChanged((__int64)this, 0, 0LL);
    v8 = CPropertyChangeResource::NotifyVector3PropertyChanged(this, 6u, (CComponentTransform3D *)((char *)this + 192));
    v4 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, v8, 0x181u, 0LL);
    }
  }
  return v4;
}
