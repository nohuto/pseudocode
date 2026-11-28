/*
 * XREFs of ?GetTargetLength@ReservedForLocalUse@@YAKPEAPEAXK@Z @ 0x18000EA0C
 * Callers:
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z @ 0x18000E844 (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ReservedForLocalUse::GetTargetLength(void **this, void **a2)
{
  unsigned int v2; // edi
  __int64 v4; // rbp
  void *v5; // rbx

  v2 = 0;
  if ( (_DWORD)a2 )
  {
    v4 = (unsigned int)a2;
    do
    {
      v5 = *this;
      RtlSetLastWin32Error(0);
      ++this;
      v2 += RtlLengthSid(v5) + 16;
      --v4;
    }
    while ( v4 );
  }
  return v2;
}
