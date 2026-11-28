/*
 * XREFs of ?AddRef@CAppInstanceFolder@@UEAAKXZ @ 0x180086910
 * Callers:
 *     ?AddRef@CAppInstanceFolder@@WBI@EAAKXZ @ 0x1800D0CF0 (-AddRef@CAppInstanceFolder@@WBI@EAAKXZ.c)
 *     ?AddRef@CAppInstanceFolder@@WCA@EAAKXZ @ 0x1800D0D10 (-AddRef@CAppInstanceFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CAppInstanceFolder@@WDA@EAAKXZ @ 0x1800D0D30 (-AddRef@CAppInstanceFolder@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceFolder::AddRef(CAppInstanceFolder *this)
{
  unsigned int v1; // r9d
  signed __int32 v2; // r8d

  v1 = 0x7FFFFFFF;
  while ( 1 )
  {
    v2 = *((_DWORD *)this + 11);
    if ( v2 == 0x7FFFFFFF )
      break;
    if ( v2 == _InterlockedCompareExchange((volatile signed __int32 *)this + 11, v2 + 1, v2) )
      return (unsigned int)(v2 + 1);
  }
  return v1;
}
