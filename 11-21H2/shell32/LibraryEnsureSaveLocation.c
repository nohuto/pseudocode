/*
 * XREFs of LibraryEnsureSaveLocation @ 0x180582650
 * Callers:
 *     CommitLibraryChanges @ 0x180581108 (CommitLibraryChanges.c)
 *     ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z @ 0x1805855A0 (-s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x18022A864 (-IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     HasDefaultSaveLocation @ 0x180581924 (HasDefaultSaveLocation.c)
 *     SetLibraryDefaultSaveLocation @ 0x180582830 (SetLibraryDefaultSaveLocation.c)
 */

__int64 __fastcall LibraryEnsureSaveLocation(__int64 a1)
{
  int v1; // ebx
  int v3; // esi
  int v4; // eax
  BOOL v5; // edi
  unsigned int i; // ebp
  struct ILocationDescription *v8; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-40h] BYREF

  v1 = 0;
  v3 = HasDefaultSaveLocation(a1, 2);
  v4 = HasDefaultSaveLocation(a1, 3);
  v5 = v4;
  if ( !v3 || !v4 )
  {
    v1 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 104LL))(a1, &v9);
    if ( v1 >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        if ( v3 && v5 || i >= v9 )
        {
          if ( v1 >= 0 && (!v3 || !v5) )
            return (unsigned int)-2147467259;
          return (unsigned int)v1;
        }
        if ( (*(int (__fastcall **)(__int64, _QWORD, struct ILocationDescription **))(*(_QWORD *)a1 + 112LL))(
               a1,
               i,
               &v8) >= 0 )
          break;
LABEL_17:
        ;
      }
      if ( IsAccessibleLibraryLocation(v8) )
      {
        if ( v3 )
        {
          if ( v1 >= 0 )
          {
LABEL_14:
            if ( !v5 )
            {
              v1 = SetLibraryDefaultSaveLocation(a1, 3LL, i);
              v5 = v1 >= 0;
            }
          }
        }
        else
        {
          v1 = SetLibraryDefaultSaveLocation(a1, 2LL, i);
          if ( v1 >= 0 )
          {
            v3 = 1;
            goto LABEL_14;
          }
        }
      }
      (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v8 + 16LL))(v8);
      goto LABEL_17;
    }
  }
  return (unsigned int)v1;
}
