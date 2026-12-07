/*
 * XREFs of ?DeleteIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@@Z
 * Callers:
 *     ?DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z
 * Callees:
 *     ??_GIconGridItemWorker@@QEAAPEAXI@Z
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z
 *     ?HasSameIdentifiers@IconGridItem@@SA_NPEBGW4IconItemFlags@@01@Z
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z
 *     ?LogDeletedIcon_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WorkspaceData::DeleteIcon(WorkspaceData *this, const struct IconGridItem *a2)
{
  unsigned __int64 v4; // rdi
  _QWORD *v5; // rbx
  int PtrAt; // eax
  unsigned int v7; // ebp
  __int64 v8; // rcx
  __int64 v10; // rcx
  DesktopIconLayoutTelemetry *v11; // rcx
  void **v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  if ( *((_QWORD *)this + 9) )
  {
    v5 = (_QWORD *)((char *)this + 64);
    while ( 1 )
    {
      PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt(v5, v4, &v14);
      v7 = PtrAt;
      if ( PtrAt < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          846LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
          (const char *)(unsigned int)PtrAt);
        return v7;
      }
      if ( IconGridItem::HasSameIdentifiers(
             *(const WCHAR **)(v14 + 24),
             *(_DWORD *)(v14 + 32),
             *((const WCHAR **)a2 + 2),
             *((_DWORD *)a2 + 6)) )
      {
        break;
      }
      if ( ++v4 >= *((_QWORD *)this + 9) )
      {
        return 0LL;
      }
    }
    if ( DesktopIconLayoutTelemetry::IsEnabled(v8) )
    {
      wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
        v10,
        (void (__cdecl *)())_lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
      DesktopIconLayoutTelemetry::LogDeletedIcon_(v11, a2);
    }
    if ( v4 >= v5[1] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        82LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        30LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        851LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    v12 = *(void ***)(*v5 + 8 * v4);
    if ( v12 )
    {
      IconGridItemWorker::`scalar deleting destructor'(v12);
    }
    *(_QWORD *)(*v5 + 8 * v4) = *(_QWORD *)(*v5 + 8LL * v5[1] - 8);
    *(_QWORD *)(*v5 + 8LL * v5[1]-- - 8) = 0LL;
  }
  return 0LL;
}
