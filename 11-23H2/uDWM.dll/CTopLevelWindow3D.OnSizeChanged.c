/*
 * XREFs of ?OnSizeChanged@CTopLevelWindow3D@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?IsMaximizeSnapAnimationRejuvenationEnabled@CDesktopManager@@SAHXZ
 *     ?ShouldFreezeAnimationCVI@CTopLevelWindow3D@@AEBA_NXZ
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 */

void __fastcall CTopLevelWindow3D::OnSizeChanged(
        CTopLevelWindow3D *this,
        const struct CSecondaryWindowRepresentation *a2,
        __int64 a3,
        int *a4)
{
  char *v4; // rbx
  int v5; // eax
  __int64 v6; // rax
  CRenderDataVisual *v7; // rcx
  unsigned int v8; // eax
  int v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // r8

  v4 = (char *)this - 288;
  v5 = *((_DWORD *)this + 25);
  if ( !v5 || *((_DWORD *)v4 + 96) == v5 )
  {
    v6 = *((_QWORD *)v4 + 46);
    if ( v6
      && !*(_BYTE *)(v6 + 72)
      && !CTopLevelWindow3D::ShouldFreezeAnimationCVI((CTopLevelWindow3D *)((char *)this - 288)) )
    {
      CRenderDataVisual::ClearInstructions(v7);
    }
  }
  else if ( !(unsigned int)CDesktopManager::IsMaximizeSnapAnimationRejuvenationEnabled(
                             (__int64)this,
                             (__int64)a2,
                             a3,
                             a4)
         || (v8 = *((_DWORD *)v4 + 97), v8 > 0x12)
         || (v9 = 274452, !_bittest(&v9, v8)) )
  {
    if ( !EqualRect((const RECT *)(*((_QWORD *)v4 + 42) + 48LL), (const RECT *)v4 + 20) )
    {
      if ( *((_QWORD *)v4 + 46) )
      {
        CTopLevelWindow3D::StopAnimation((CTopLevelWindow3D *)v4, v10, v11);
      }
      CTopLevelWindow3D::StartAnimation((__int64)v4, *((_DWORD *)v4 + 97));
    }
  }
}
