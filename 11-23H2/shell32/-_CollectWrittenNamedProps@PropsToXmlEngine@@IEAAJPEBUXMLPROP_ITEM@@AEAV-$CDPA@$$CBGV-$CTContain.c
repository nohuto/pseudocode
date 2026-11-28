/*
 * XREFs of ?_CollectWrittenNamedProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@AEAV?$CDPA@$$CBGV?$CTContainer_PolicyUnOwned@$$CBG@@@@@Z @ 0x1805AD060
 * Callers:
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1805AF754 (-_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@$$CBGV?$CTContainer_PolicyUnOwned@$$CBG@@@@QEAAJPEBGPEAH@Z @ 0x1805A94D0 (-AppendPtr@-$CDPA_Base@$$CBGV-$CTContainer_PolicyUnOwned@$$CBG@@@@QEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall PropsToXmlEngine::_CollectWrittenNamedProps(__int64 a1, __int64 a2, HDPA *a3)
{
  int appended; // edi
  __int64 v7; // rax
  int *v8; // rax
  int v9; // ebp
  int i; // ebx
  _QWORD *Ptr; // rsi
  void *v12; // rdx

  appended = 0;
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
  if ( v7 )
  {
    v8 = *(int **)(v7 + 24);
    if ( v8 )
    {
      v9 = *v8;
      for ( i = 0; i < v9; ++i )
      {
        if ( appended < 0 )
          break;
        Ptr = DPA_GetPtr(*(HDPA *)(*(_QWORD *)(*(_QWORD *)a1 + 16LL) + 24LL), i);
        if ( (*(unsigned int (__fastcall **)(_QWORD *))(*Ptr + 8LL))(Ptr) == 5 && a2 == Ptr[4] )
        {
          v12 = (void *)Ptr[5];
          if ( v12 )
            appended = CDPA_Base<unsigned short const,CTContainer_PolicyUnOwned<unsigned short const>>::AppendPtr(
                         a3,
                         v12);
        }
      }
    }
  }
  return (unsigned int)appended;
}
