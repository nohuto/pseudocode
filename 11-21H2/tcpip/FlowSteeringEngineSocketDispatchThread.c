/*
 * XREFs of FlowSteeringEngineSocketDispatchThread @ 0x1C01C5E50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C0129068 (WPP_SF_.c)
 */

void __fastcall FlowSteeringEngineSocketDispatchThread(_SLIST_HEADER *StartContext)
{
  PSLIST_ENTRY v2; // rdx
  _SLIST_ENTRY *v3; // rbx
  _SLIST_ENTRY *Next; // rax
  _SLIST_ENTRY *v5; // rcx

  while ( 1 )
  {
    while ( 1 )
    {
      v2 = ExpInterlockedFlushSList(StartContext);
      if ( !v2 )
        break;
      v3 = 0LL;
      do
      {
        Next = v2->Next;
        v2->Next = v3;
        v3 = v2;
        v2 = Next;
      }
      while ( Next );
      while ( v3 )
      {
        v5 = v3;
        v3 = v3->Next;
        (*((void (**)(void))&v5[1].Next + 1))();
      }
    }
    if ( *((_BYTE *)&StartContext[2].HeaderX64 + 8) )
      break;
    KeWaitForSingleObject(&StartContext[1], Executive, 0, 0, 0LL);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_cdc6e5f3bb5133d0071e80d41a5344cf_Traceguids);
}
