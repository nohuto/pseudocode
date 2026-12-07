/*
 * XREFs of CmpReportNotifyForKcbStack
 * Callers:
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmDeleteValueKey
 *     CmpCreateChild
 *     CmpPerformUnloadKey
 *     CmpReportNotify
 *     CmpSetKeySecurity
 *     CmSetValueKey
 * Callees:
 *     CmpGetKcbAtLayerHeight
 *     CmpReportNotifyHelper
 */

void __fastcall CmpReportNotifyForKcbStack(__int64 a1, __int64 a2, int a3, __int128 *a4)
{
  __int64 KcbAtLayerHeight; // rbx
  int v9; // r8d
  __int128 *v10; // r9

  KcbAtLayerHeight = CmpGetKcbAtLayerHeight(a1, *(_WORD *)(a1 + 2));
  CmpReportNotifyHelper(a1, *(_QWORD *)(KcbAtLayerHeight + 32), a2, v9, v10);
  if ( *(_QWORD *)(KcbAtLayerHeight + 32) != CmpMasterHive )
  {
    CmpReportNotifyHelper(a1, CmpMasterHive, a2, a3, a4);
  }
}
