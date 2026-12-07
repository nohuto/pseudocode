/*
 * XREFs of ?FreeCVIIntoCache@CDesktopManager@@SAXHHPEAVCCachedVisualImageProxy@@@Z
 * Callers:
 *     ??1CTransitionWindowSnapshot@@MEAA@XZ
 *     ??1CWindowSnapshot@@MEAA@XZ
 * Callees:
 *     ?_IsSameAsTargetCachedCVI@CDesktopManager@@CA_NHH@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CDesktopManager::FreeCVIIntoCache(int a1, int a2, struct CCachedVisualImageProxy *a3)
{
  __int64 v3; // rdi
  _QWORD *i; // rax

  if ( a3 )
  {
    v3 = 0LL;
    for ( i = (_QWORD *)((char *)CDesktopManager::s_pDesktopManagerInstance + 712); *i; ++i )
    {
      v3 = (unsigned int)(v3 + 1);
      if ( (unsigned int)v3 >= 2 )
      {
        return;
      }
    }
    if ( CDesktopManager::_IsSameAsTargetCachedCVI(a1, a2) )
    {
      if ( _InterlockedIncrement((volatile signed __int32 *)a3 + 2) == 2 )
      {
        *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + v3 + 89) = a3;
      }
      else
      {
        CBaseObject::Release(a3);
      }
    }
  }
}
