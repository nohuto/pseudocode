/*
 * XREFs of ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x180143A50
 * Callers:
 *     _lambda_e73b05ba5ad3e182393fc6292e431afe_::operator() @ 0x18014334C (_lambda_e73b05ba5ad3e182393fc6292e431afe_--operator().c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCB0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x180143444 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 *     ?AutoHandleCloseContainer@State@@YAXPEAX@Z @ 0x18014361C (-AutoHandleCloseContainer@State@@YAXPEAX@Z.c)
 *     ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z @ 0x1801437C8 (-GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z.c)
 *     ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x180143E7C (-WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 */

__int64 __fastcall WalkStructuredState::Walk(
        void *a1,
        const struct _FILETIME *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4)
{
  int v8; // ebx
  State *v9; // rdi
  int v10; // eax
  int v11; // eax
  void *v12; // rdx
  int Next; // eax
  void *v14; // rdx
  void *v16[7]; // [rsp+20h] [rbp-38h] BYREF
  void *v17; // [rsp+60h] [rbp+8h] BYREF

  v8 = 0;
  memset(v16, 0, 24);
  v9 = 0LL;
  do
  {
    v10 = WalkStructuredState::WalkSettings(a1, a2, a3, a4);
    if ( v8 >= 0 )
      v8 = v10;
    v11 = WalkStructuredState::Containers::AddContainers((WalkStructuredState::Containers *)v16, (__int64)a1);
    if ( v8 >= 0 )
      v8 = v11;
    State::AutoHandleCloseContainer(v9, v12);
    v17 = 0LL;
    Next = WalkStructuredState::Containers::GetNext((WalkStructuredState::Containers *)v16, &v17);
    v9 = (State *)v17;
    a1 = v17;
    if ( v8 >= 0 )
      v8 = Next;
  }
  while ( v17 );
  State::AutoHandleCloseContainer(0LL, v14);
  Common::GlobalHeap::Free(v16[0]);
  return (unsigned int)v8;
}
