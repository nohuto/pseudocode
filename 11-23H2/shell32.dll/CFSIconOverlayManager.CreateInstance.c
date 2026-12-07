/*
 * XREFs of ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     CFSIconOverlayManager_CreateInstance
 *     IconOverlayManagerInit
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_IsSHILInited@@YAHXZ
 *     ?Create@?$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z
 *     ?Release@CFSIconOverlayManager@@UEAAKXZ
 *     FileIconInit
 */

__int64 __fastcall CFSIconOverlayManager::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  HDSA *v5; // rax
  HDSA *v6; // rdi
  unsigned int v7; // ebx

  *a3 = 0LL;
  v5 = (HDSA *)operator new(0x20uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *v5 = (HDSA)&CFSIconOverlayManager::`vftable';
    v5[2] = 0LL;
    v5[3] = 0LL;
    v5[3] = 0LL;
    if ( !(unsigned int)_IsSHILInited() )
    {
      FileIconInit(1LL);
    }
    if ( CDSA_Base<FSIconOverlay>::Create(v6 + 2, 10) )
    {
      v7 = QISearch(v6, &stru_1806BEFF8, a2, a3);
    }
    else
    {
      v7 = -2147024882;
    }
    CFSIconOverlayManager::Release((CFSIconOverlayManager *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
