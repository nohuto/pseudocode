/*
 * XREFs of ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180067898
 * Callers:
 *     SHELL32_GetIconOverlayManager @ 0x1800270A0 (SHELL32_GetIconOverlayManager.c)
 *     SHELL32_IconOverlayManagerInit @ 0x18002D350 (SHELL32_IconOverlayManagerInit.c)
 *     IconOverlayManagerInit @ 0x180067820 (IconOverlayManagerInit.c)
 *     CFSIconOverlayManager_CreateInstance @ 0x1802CE360 (CFSIconOverlayManager_CreateInstance.c)
 * Callees:
 *     ?_IsSHILInited@@YAHXZ @ 0x18006796C (-_IsSHILInited@@YAHXZ.c)
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     FileIconInit @ 0x1800CD230 (FileIconInit.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CFSIconOverlayManager@@AEAA@XZ @ 0x1802CDEBC (--1CFSIconOverlayManager@@AEAA@XZ.c)
 */

__int64 __fastcall CFSIconOverlayManager::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  _DWORD *v5; // rax
  void *v6; // rbx
  HDSA v7; // rax
  unsigned int v8; // edi

  *a3 = 0LL;
  v5 = operator new(0x20uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[2] = 1;
    *(_QWORD *)v5 = &CFSIconOverlayManager::`vftable';
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    if ( !(unsigned int)_IsSHILInited() )
      FileIconInit(1LL);
    v7 = DSA_Create(560, 10);
    *((_QWORD *)v6 + 2) = v7;
    if ( v7 )
      v8 = QISearch(v6, &stru_18060E290, a2, a3);
    else
      v8 = -2147024882;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v6 + 2, 0xFFFFFFFF) == 1 )
    {
      CFSIconOverlayManager::~CFSIconOverlayManager((CFSIconOverlayManager *)v6);
      operator delete(v6, 0x20uLL);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
