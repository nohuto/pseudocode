/*
 * XREFs of ?StringReadFromStream@@YAJPEAUIStream@@PEADI@Z @ 0x18055BB6C
 * Callers:
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x18055BD34 (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall StringReadFromStream(struct IStream *a1, char *a2)
{
  int v4; // edi
  char *v5; // rsi

  v4 = 0;
  while ( 1 )
  {
    *a2 = 0;
    v5 = a2;
    ((void (__fastcall *)(struct IStream *, char *, __int64))a1->lpVtbl->Read)(a1, a2, 1LL);
    if ( !*a2 )
      break;
    ++a2;
    if ( (unsigned int)++v4 >= 0x104 )
    {
      *v5 = 0;
      return 0LL;
    }
  }
  return 0LL;
}
