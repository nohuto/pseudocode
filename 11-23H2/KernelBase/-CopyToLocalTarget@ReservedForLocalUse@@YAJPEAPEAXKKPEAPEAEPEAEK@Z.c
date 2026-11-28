/*
 * XREFs of ?CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z @ 0x18000EA78
 * Callers:
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z @ 0x18000E844 (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

__int64 __fastcall ReservedForLocalUse::CopyToLocalTarget(
        PSID *this,
        void **a2,
        unsigned int a3,
        PSID *a4,
        unsigned __int8 **a5,
        unsigned __int8 *a6)
{
  unsigned int v6; // r14d
  int v9; // r13d
  PSID v11; // rbx
  ULONG v12; // eax
  __int64 v13; // rbx
  NTSTATUS v14; // eax
  PSID v15; // rcx
  __int64 v16; // rdx

  v6 = 0;
  v9 = (int)a2;
  if ( !a3 )
    return 0LL;
  while ( 1 )
  {
    v11 = *this;
    RtlSetLastWin32Error(0);
    v12 = RtlLengthSid(v11);
    v13 = v12;
    if ( *a4 > (char *)a5 + (unsigned int)a6 )
      break;
    v14 = RtlCopySid(v12, *a4, *this);
    if ( v14 < 0 )
      BaseSetLastNTError((unsigned int)v14);
    v15 = *a4;
    v16 = 2LL * (v6 + v9);
    ++v6;
    ++this;
    a5[v16] = (unsigned __int8 *)*a4;
    LODWORD(a5[v16 + 1]) = 4;
    *a4 = (PSID)(((unsigned __int64)v15 + v13 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( v6 >= a3 )
      return 0LL;
  }
  return 2147500037LL;
}
