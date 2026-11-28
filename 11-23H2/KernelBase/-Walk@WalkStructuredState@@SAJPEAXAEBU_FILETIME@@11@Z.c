/*
 * XREFs of ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x18014DBA0
 * Callers:
 *     _lambda_e1223ddafb89013a0364618988eda786_::operator() @ 0x18014D158 (_lambda_e1223ddafb89013a0364618988eda786_--operator().c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     CloseStateContainer @ 0x180032D20 (CloseStateContainer.c)
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x18014D5C8 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 *     ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z @ 0x18014D918 (-GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z.c)
 *     ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x18014E024 (-WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 */

__int64 __fastcall WalkStructuredState::Walk(
        void *a1,
        const struct _FILETIME *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4)
{
  const struct _FILETIME *v4; // rax
  int v6; // ebx
  HKEY *v7; // r12
  HKEY *v8; // rsi
  HKEY *v9; // rbp
  HKEY *v10; // r14
  int v11; // edi
  int v12; // eax
  int v13; // eax
  int Next; // eax
  PVOID P[13]; // [rsp+20h] [rbp-68h] BYREF
  void *v17; // [rsp+90h] [rbp+8h] BYREF
  const struct _FILETIME *v18; // [rsp+98h] [rbp+10h]
  const struct _FILETIME *v19; // [rsp+A0h] [rbp+18h]
  const struct _FILETIME *v20; // [rsp+A8h] [rbp+20h]

  v20 = a4;
  v19 = a3;
  v18 = a2;
  v4 = a4;
  v6 = 0;
  memset(P, 0, 24);
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  do
  {
    v11 = v6;
    v12 = WalkStructuredState::WalkSettings(a1, a2, a3, v4);
    if ( v6 >= 0 )
      v6 = v12;
    v13 = WalkStructuredState::Containers::AddContainers((WalkStructuredState::Containers *)P, (StateContainer *)a1);
    if ( v11 < 0 )
      v8 = v7;
    if ( v6 >= 0 )
    {
      v8 = v10;
      v6 = v13;
      if ( v11 < 0 )
        v8 = v9;
    }
    if ( v8 )
      CloseStateContainer(v8);
    v17 = 0LL;
    Next = WalkStructuredState::Containers::GetNext((WalkStructuredState::Containers *)P, &v17);
    a1 = v17;
    a3 = v19;
    v7 = (HKEY *)v17;
    a2 = v18;
    if ( v6 >= 0 )
      v6 = Next;
    v4 = v20;
    v8 = (HKEY *)v17;
    v9 = (HKEY *)v17;
    v10 = (HKEY *)v17;
  }
  while ( v17 );
  Common::GlobalHeap::Free(P[0]);
  return (unsigned int)v6;
}
