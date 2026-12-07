/*
 * XREFs of ?_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z
 * Callees:
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     __security_check_cookie
 */

__int64 __fastcall CEnumHandlers::_NextDefault(CEnumHandlers *this, struct CAssocHandler **a2)
{
  unsigned int v2; // ebx
  const unsigned __int16 *v5; // rdx
  unsigned __int16 v7[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = 0;
  *a2 = 0LL;
  if ( !*((_DWORD *)this + 202) )
  {
    v5 = (const unsigned __int16 *)*((_QWORD *)this + 2);
    if ( v5 )
    {
      if ( SHRegGetStringEx(HKEY_CLASSES_ROOT, v5, 0LL, 2u, v7, 0x104u) >= 0 && v7[0] )
      {
        LOBYTE(v2) = (int)_CreateAssocHandler(32, *((const unsigned __int16 **)this + 2), v7, a2) >= 0;
      }
      *((_DWORD *)this + 202) = 1;
    }
  }
  return v2;
}
