/*
 * XREFs of sub_1C003C85C @ 0x1C003C85C
 * Callers:
 *     EnableCallback @ 0x1C003B5A0 (EnableCallback.c)
 * Callees:
 *     sub_1C003C9C0 @ 0x1C003C9C0 (sub_1C003C9C0.c)
 */

__int64 **sub_1C003C85C()
{
  KIRQL v0; // al
  _LIST_ENTRY *Flink; // rbx
  KIRQL v2; // di
  _LIST_ENTRY *v3; // rdx
  _LIST_ENTRY *v4; // rcx
  _LIST_ENTRY *i; // rbx
  _LIST_ENTRY *v6; // rdx
  _LIST_ENTRY *v7; // rax
  __int64 *v8; // rbx
  __int64 **result; // rax
  __int64 *v10; // rax
  __int64 *v11; // [rsp+20h] [rbp-10h] BYREF
  _LIST_ENTRY *v12; // [rsp+28h] [rbp-8h]

  v12 = (_LIST_ENTRY *)&v11;
  v11 = (__int64 *)&v11;
  v0 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  Flink = ListHead.Flink;
  v2 = v0;
  while ( Flink != &ListHead )
  {
    ObfReferenceObject(Flink[-329].Blink);
    v3 = v12;
    v4 = Flink + 1;
    if ( (__int64 **)v12->Flink != &v11 )
LABEL_14:
      __fastfail(3u);
    Flink[1].Blink = v12;
    v4->Flink = (_LIST_ENTRY *)&v11;
    v3->Flink = v4;
    v12 = Flink + 1;
    Flink = Flink->Flink;
  }
  for ( i = stru_1C00496B0.Flink; i != &stru_1C00496B0; i = i->Flink )
  {
    ObfReferenceObject(i[-329].Blink);
    v6 = v12;
    v7 = i + 1;
    if ( (__int64 **)v12->Flink != &v11 )
      goto LABEL_14;
    i[1].Blink = v12;
    v7->Flink = (_LIST_ENTRY *)&v11;
    v6->Flink = v7;
    v12 = i + 1;
  }
  KeReleaseSpinLock(&SpinLock, v2);
  while ( 1 )
  {
    v8 = v11;
    result = &v11;
    if ( v11 == (__int64 *)&v11 )
      return result;
    if ( (__int64 **)v11[1] != &v11 )
      goto LABEL_14;
    v10 = (__int64 *)*v11;
    if ( *(__int64 **)(*v11 + 8) != v11 )
      goto LABEL_14;
    v11 = (__int64 *)*v11;
    v10[1] = (__int64)&v11;
    sub_1C003C9C0(*(v8 - 659));
    ObfDereferenceObject((PVOID)*(v8 - 659));
  }
}
