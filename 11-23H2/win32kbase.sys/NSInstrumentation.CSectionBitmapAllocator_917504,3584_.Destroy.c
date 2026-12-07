/*
 * XREFs of ?Destroy@?$CSectionBitmapAllocator@$0OAAAA@$0OAA@@NSInstrumentation@@SAXPEAV12@@Z
 * Callers:
 *     ??1?$CSectionEntry@$0OAAAA@$0OAA@@NSInstrumentation@@AEAA@XZ
 *     ?Create@?$CSectionBitmapAllocator@$0OAAAA@$0OAA@@NSInstrumentation@@SAPEAV12@QEAE@Z
 * Callees:
 *     <none>
 */

void __fastcall NSInstrumentation::CSectionBitmapAllocator<917504,3584>::Destroy(PVOID *P)
{
  RTL_BITMAP *v2; // rcx

  v2 = (RTL_BITMAP *)((unsigned __int64)P[3] ^ (unsigned __int64)P[2]);
  if ( v2 )
  {
    RtlFindSetBits(v2, 1u, 0);
  }
  if ( *P )
  {
    ExFreePoolWithTag(*P, 0);
  }
  if ( P[2] != P[3] )
  {
    ExFreePoolWithTag((PVOID)((unsigned __int64)P[2] ^ (unsigned __int64)P[3]), 0);
  }
  ExFreePoolWithTag(P, 0);
}
