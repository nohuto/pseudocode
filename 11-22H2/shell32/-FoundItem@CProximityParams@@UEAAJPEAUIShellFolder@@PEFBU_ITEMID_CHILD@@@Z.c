/*
 * XREFs of ?FoundItem@CProximityParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18035BD00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetPerceivedType@@YA?AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802946C0 (-GetPerceivedType@@YA-AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CProximityParams::FoundItem(
        CProximityParams *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  int PerceivedType; // eax
  int v9; // edx
  int v10; // eax
  __int64 v11; // rcx

  v4 = 0;
  v5 = *((_QWORD *)this + 2);
  if ( !v5 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 64LL))(v5) )
    return (unsigned int)-2147467259;
  PerceivedType = GetPerceivedType(a2, a3);
  switch ( PerceivedType )
  {
    case 2:
      v9 = 1024;
      break;
    case 3:
      v9 = 512;
      break;
    case 4:
      v9 = 2048;
      break;
    default:
      return v4;
  }
  v10 = *((_DWORD *)this + 3);
  if ( (v10 & v9) == 0 )
  {
    v11 = *((_QWORD *)this + 2);
    *((_DWORD *)this + 3) = v9 | v10;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 96LL))(v11);
  }
  return v4;
}
