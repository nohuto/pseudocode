/*
 * XREFs of ?CreateCoordinateSpaceVisual@CGlobalLightSet@@AEAAJXZ
 * Callers:
 *     ?Initialize@CGlobalLightSet@@AEAAJXZ
 * Callees:
 *     ?Create@CDCompositionInteropVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CVisual@@SAJPEAPEAV1@@Z
 *     ?InsertInteropVisualIntoTree@CGlobalLightSet@@AEAAJXZ
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?InternalRelease@?$ComPtr@VCVisualSurfaceProxy@@@WRL@Microsoft@@IEAAKXZ
 *     ?PositionCoordinateSpaceVisual@CGlobalLightSet@@AEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CGlobalLightSet::CreateCoordinateSpaceVisual(CGlobalLightSet *this)
{
  struct CDCompositionInteropVisual **v1; // rdi
  CBaseObject *v3; // rcx
  int v4; // esi
  int inserted; // edi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (struct CDCompositionInteropVisual **)((char *)this + 96);
  v3 = (CBaseObject *)*((_QWORD *)this + 12);
  if ( v3 )
  {
    *v1 = 0LL;
    CBaseObject::Release(v3);
  }
  v4 = CDCompositionInteropVisual::Create(v1);
  if ( v4 < 0 )
  {
    v9 = 358LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"clientcore\\windows\\dwm\\udwm\\globallightset.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  Microsoft::WRL::ComPtr<CVisualSurfaceProxy>::InternalRelease((CBaseObject **)this + 13);
  v4 = CVisual::Create((struct CVisual **)this + 13);
  if ( v4 < 0 )
  {
    v9 = 361LL;
    goto LABEL_11;
  }
  inserted = VisualCollection::InsertRelative(
               (struct CDCompositionInteropVisual *)((char *)*v1 + 32),
               *((_QWORD *)this + 13),
               0LL,
               0,
               v11);
  if ( inserted < 0 )
  {
    v10 = 364LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"clientcore\\windows\\dwm\\udwm\\globallightset.cpp",
      (const char *)(unsigned int)inserted);
    return (unsigned int)inserted;
  }
  inserted = CGlobalLightSet::PositionCoordinateSpaceVisual(this);
  if ( inserted < 0 )
  {
    v10 = 367LL;
    goto LABEL_14;
  }
  v6 = CGlobalLightSet::InsertInteropVisualIntoTree(this);
  v7 = v6;
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    370LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\globallightset.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
