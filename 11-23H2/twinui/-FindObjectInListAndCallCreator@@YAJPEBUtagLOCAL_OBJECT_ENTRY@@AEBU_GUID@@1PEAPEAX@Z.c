/*
 * XREFs of ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x1803D649C
 * Callers:
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x180218EA0 (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@CLocalObjectCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803D6490 (-CreateInstance@CLocalObjectCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall FindObjectInListAndCallCreator(
        const struct tagLOCAL_OBJECT_ENTRY *a1,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v4; // r11d
  unsigned int v6; // r10d
  __int64 v7; // rcx
  __int64 v8; // rax
  _QWORD *v9; // rdx
  __int64 v10; // rax

  *a4 = 0LL;
  v4 = 0;
  v6 = -2147155984;
  if ( off_180544010 )
  {
    v7 = 0LL;
    v8 = 0LL;
    while ( 1 )
    {
      v9 = *(_QWORD **)((char *)&off_180544008 + v8);
      v10 = *(_QWORD *)&a2->Data1 - *v9;
      if ( *(_QWORD *)&a2->Data1 == *v9 )
        v10 = *(_QWORD *)a2->Data4 - v9[1];
      if ( !v10 )
        break;
      ++v7;
      ++v4;
      v8 = 16 * v7;
      if ( !*((_QWORD *)&off_180544008 + 2 * v7 + 1) )
        return v6;
    }
    return (*((unsigned int (__fastcall **)(const struct _GUID *, void **))&off_180544008 + 2 * v4 + 1))(a3, a4);
  }
  return v6;
}
