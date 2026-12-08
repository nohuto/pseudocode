/*
 * XREFs of ?PropertyStoreSetValue@CAudioSession@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_qS
 */

__int64 __fastcall CAudioSession::PropertyStoreSetValue(
        CAudioSession *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3)
{
  const struct _tagpropertykey *v6; // rdx
  const struct _tagpropertykey *v7; // rdx
  __int64 v8; // r9
  __int64 v9; // r10

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qS(WPP_GLOBAL_Control->Logger, 0x57u, (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids, this, 0LL);
  }
  v6 = (const struct _tagpropertykey *)&AllowedSessionPropertyKeys;
  do
  {
    if ( (unsigned int)operator==(a2, v6) )
    {
      break;
    }
    ++v8;
    v6 = v7 + 1;
  }
  while ( (unsigned __int64)(v9 + 20) < 0x28 );
  if ( v8 == 2 )
  {
    return 2147942487LL;
  }
  else
  {
    return (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, const struct tagPROPVARIANT *))(**((_QWORD **)this + 52) + 48LL))(
             *((_QWORD *)this + 52),
             a2,
             a3);
  }
}
