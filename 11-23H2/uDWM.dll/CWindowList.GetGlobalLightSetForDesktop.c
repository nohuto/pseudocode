/*
 * XREFs of ?GetGlobalLightSetForDesktop@CWindowList@@QEAAPEAVCGlobalLightSet@@_K@Z
 * Callers:
 *     ?AddCasterFromSharedHandle@CProjectedShadowScene@@QEAAJPEAX0PEAVCTopLevelWindow@@@Z
 *     ?DesktopCreate@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYDESKTOPCREATE@@@Z
 *     ?Initialize@CProjectedShadowScene@@QEAAJ_K@Z
 *     ?RemoveCaster@CProjectedShadowScene@@QEAAJPEAVCTopLevelWindow@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Create@CGlobalLightSet@@SAJ_KPEAPEAV1@@Z
 *     ?FindElement@?$CGenericTableMap@_KUDESKTOP_WINDOWLIST_MAP_ENTRY@CWindowList@@@@QEAAPEAUDESKTOP_WINDOWLIST_MAP_ENTRY@CWindowList@@_K@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

// Hidden C++ exception states: #wind=1
struct CGlobalLightSet *__fastcall CWindowList::GetGlobalLightSetForDesktop(CWindowList *this, __int64 a2)
{
  _QWORD *Element; // rbx
  int v4; // eax
  volatile signed __int32 *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CBaseObject *v8; // [rsp+30h] [rbp+8h] BYREF

  Element = CGenericTableMap<unsigned __int64,CWindowList::DESKTOP_WINDOWLIST_MAP_ENTRY>::FindElement(
              (_RTL_GENERIC_TABLE *)((char *)this + 8),
              a2);
  if ( Element[7] )
  {
    return (struct CGlobalLightSet *)Element[7];
  }
  v8 = 0LL;
  v4 = CGlobalLightSet::Create(a2, &v8);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      7608LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)(unsigned int)v4);
  }
  else
  {
    v5 = (volatile signed __int32 *)v8;
    Element[7] = v8;
    if ( !v5 )
    {
      goto LABEL_6;
    }
    _InterlockedIncrement(v5 + 2);
  }
  v5 = (volatile signed __int32 *)v8;
LABEL_6:
  if ( v5 )
  {
    v8 = 0LL;
    CBaseObject::Release((CBaseObject *)v5);
  }
  return (struct CGlobalLightSet *)Element[7];
}
