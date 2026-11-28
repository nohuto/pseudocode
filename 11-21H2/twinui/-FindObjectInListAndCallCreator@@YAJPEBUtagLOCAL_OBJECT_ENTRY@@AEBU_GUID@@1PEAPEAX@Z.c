/*
 * XREFs of ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x1803D8AFC
 * Callers:
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x1801FDB1C (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@CLocalObjectCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803D8AF0 (-CreateInstance@CLocalObjectCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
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
  if ( off_180549010 )
  {
    v7 = 0LL;
    v8 = 0LL;
    while ( 1 )
    {
      v9 = *(_QWORD **)((char *)&off_180549008 + v8);
      v10 = *(_QWORD *)&a2->Data1 - *v9;
      if ( *(_QWORD *)&a2->Data1 == *v9 )
        v10 = *(_QWORD *)a2->Data4 - v9[1];
      if ( !v10 )
        break;
      ++v7;
      ++v4;
      v8 = 16 * v7;
      if ( !*((_QWORD *)&off_180549008 + 2 * v7 + 1) )
        return v6;
    }
    return (*((unsigned int (__fastcall **)(const struct _GUID *, void **))&off_180549008 + 2 * v4 + 1))(a3, a4);
  }
  return v6;
}
