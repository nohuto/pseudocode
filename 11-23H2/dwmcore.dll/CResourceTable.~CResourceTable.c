/*
 * XREFs of ??1CResourceTable@@UEAA@XZ
 * Callers:
 *     ??_ECResourceTable@@UEAAPEAXI@Z
 * Callees:
 *     ??$ReleaseInterface@VCProcessAttribution@@@@YAXAEAPEAVCProcessAttribution@@@Z
 *     ??3@YAXPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CResourceTable::~CResourceTable(volatile signed __int32 **this)
{
  __int64 **v2; // rdi
  __int64 *v3; // r8
  volatile signed __int32 *v4; // rcx
  __int64 *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdx

  *this = (volatile signed __int32 *)&CResourceTable::`vftable';
  v2 = (__int64 **)(this + 8);
  while ( 1 )
  {
    v3 = *v2;
    if ( *v2 == (__int64 *)v2 )
    {
      break;
    }
    if ( (__int64 **)v3[1] != v2 || (v5 = (__int64 *)*v3, *(__int64 **)(*v3 + 8) != v3) )
    {
      __fastfail(3u);
    }
    *v2 = v5;
    v5[1] = (__int64)v2;
    v6 = *(v3 - 1);
    v7 = (unsigned __int64)v3 & -(__int64)(v3 != (__int64 *)8);
    *v3 = v7;
    v3[1] = v7;
    (*(void (**)(void))(v6 + 8))();
  }
  ReleaseInterface<CProcessAttribution>(this + 7);
  v4 = this[5];
  this[2] = (volatile signed __int32 *)&HANDLE_TABLE::`vftable';
  operator delete((void *)v4);
}
