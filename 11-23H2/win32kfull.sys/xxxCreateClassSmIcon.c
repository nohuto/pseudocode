/*
 * XREFs of xxxCreateClassSmIcon
 * Callers:
 *     xxxCreateWindowEx
 *     xxxRecreateSmallIcons
 *     xxxSetClassIcon
 * Callees:
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPoolPointerFieldspicnSm@UtagCURSOR@@@tagCLS@@PEAX@Z
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     xxxClientCopyImage
 */

__int64 __fastcall xxxCreateClassSmIcon(__int64 *a1)
{
  UINT DpiForSystem; // eax
  int DpiDependentMetric; // edi
  UINT v4; // eax
  int v5; // r11d
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 result; // rax
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v10[3]; // [rsp+40h] [rbp-18h] BYREF

  DpiForSystem = GetDpiForSystem();
  DpiDependentMetric = GetDpiDependentMetric(21, DpiForSystem);
  v4 = GetDpiForSystem();
  v5 = GetDpiDependentMetric(20, v4);
  if ( *(_QWORD *)(*(_QWORD *)*a1 + 80LL) )
  {
    v6 = **(_QWORD **)(*(_QWORD *)*a1 + 80LL);
  }
  else
  {
    v6 = 0LL;
  }
  v7 = (_QWORD *)xxxClientCopyImage(
                   v6,
                   (unsigned int)(*(_WORD *)(*(_QWORD *)(*(_QWORD *)*a1 + 80LL) + 74LL) != 3) + 1,
                   v5,
                   DpiDependentMetric,
                   0x4000);
  v9 = *(_OWORD *)LockPointer(v10, *(_QWORD *)*a1 + 112LL, v7);
  HMAssignmentLock((__int64)&v9, 0LL);
  result = *a1;
  if ( *(_QWORD *)(*(_QWORD *)*a1 + 112LL) )
  {
    result = *(_QWORD *)(*(_QWORD *)*a1 + 8LL);
    *(_WORD *)(result + 6) |= 0x20u;
  }
  return result;
}
