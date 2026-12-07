/*
 * XREFs of xxxCreateWindowSmIcon
 * Callers:
 *     ?xxxDWP_SetIcon@@YAPEAUHICON__@@PEAUtagWND@@_KPEAU1@@Z
 *     xxxGetWindowSmIcon
 *     xxxRecreateSmallIcons
 * Callees:
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     HMValidateHandleNoRip
 *     SetOrClrWF
 *     xxxClientCopyImage
 */

__int64 __fastcall xxxCreateWindowSmIcon(struct tagWND *a1, __int64 a2, int a3)
{
  __int64 v5; // rdi
  __int64 v6; // r14
  UINT DpiForSystem; // eax
  int DpiDependentMetric; // ebx
  UINT v9; // eax
  int v10; // eax
  __int64 v11; // rax

  v5 = 0LL;
  v6 = HMValidateHandleNoRip(a2, 3);
  if ( v6 )
  {
    DpiForSystem = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(21, DpiForSystem);
    v9 = GetDpiForSystem();
    v10 = GetDpiDependentMetric(20, v9);
    v11 = xxxClientCopyImage(
            *(_QWORD *)v6,
            (unsigned int)(*(_WORD *)(v6 + 74) != 3) + 1,
            v10,
            DpiDependentMetric,
            a3 != 0 ? 0x4000 : 0);
    if ( v11 )
    {
      v5 = *(_QWORD *)v11;
      if ( *(_QWORD *)v11 )
      {
        *(_DWORD *)(v11 + 80) |= 0x80u;
        *(_QWORD *)(*((_QWORD *)a1 + 5) + 264LL) = v5;
        if ( !a3 )
        {
          SetOrClrWF(1, a1, 0x720u, 1);
        }
      }
    }
  }
  return v5;
}
