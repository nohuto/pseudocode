/*
 * XREFs of InetSetAllPortPoolExParameters @ 0x1C012B890
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     ValidatePortPoolExRw @ 0x1C012C7AC (ValidatePortPoolExRw.c)
 */

__int64 __fastcall InetSetAllPortPoolExParameters(__int64 a1)
{
  struct _ERESOURCE *v2; // rdi
  int v3; // ecx
  unsigned int v4; // ebx
  __int64 v5; // rcx

  v2 = (struct _ERESOURCE *)(*(__int64 (**)(void))(a1 + 8))();
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(v2, 1u);
  v3 = *(_DWORD *)(a1 + 48);
  if ( (v3 & 0xFFFFFFFD) != 0 )
  {
    v4 = (unsigned int)(v3 - 3) > 1 ? 0xC000000D : 0;
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 32);
    v4 = 0;
    if ( v5 && !(unsigned __int8)ValidatePortPoolExRw(v5) )
      v4 = -1073741811;
  }
  ExReleaseResourceLite(v2);
  KeLeaveCriticalRegion();
  return v4;
}
