/*
 * XREFs of ?Search@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEBAHPEBUNOTIFYREGISTERDATA@CNotifySubclassWndProc@@HP6AH00_J@Z1I@Z @ 0x18005A6B8
 * Callers:
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z @ 0x18005A594 (-_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ?s_CompareRegisterData@CNotifySubclassWndProc@@CAHPEBUNOTIFYREGISTERDATA@1@0_J@Z @ 0x1800F823C (-s_CompareRegisterData@CNotifySubclassWndProc@@CAHPEBUNOTIFYREGISTERDATA@1@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Search(
        HDSA *a1,
        const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  int v8; // esi
  int v9; // ebx
  unsigned int v10; // edi
  int v11; // eax
  int v12; // ebp
  int v13; // esi
  const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *ItemPtr; // rax
  const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *v16; // rax
  int v17; // edi
  const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *v18; // rax

  if ( *a1 )
    v8 = *(_DWORD *)*a1;
  else
    v8 = 0;
  v9 = 0;
  if ( (a6 & 1) == 0 )
  {
    if ( v8 > 0 )
    {
      do
      {
        ItemPtr = (const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)DSA_GetItemPtr(*a1, v9);
        if ( !(unsigned int)CNotifySubclassWndProc::s_CompareRegisterData(a2, ItemPtr, 0LL) )
          return (unsigned int)v9;
        ++v9;
      }
      while ( v9 < v8 );
    }
    return 0xFFFFFFFFLL;
  }
  v10 = -1;
  v11 = 0;
  v12 = 0;
  v13 = v8 - 1;
  if ( v13 < 0 )
  {
LABEL_5:
    if ( (a6 & 6) != 0 )
    {
      v10 = v9;
      if ( v11 > 0 )
        return (unsigned int)v12;
    }
    return v10;
  }
  while ( 1 )
  {
    v9 = (v13 + v12) / 2;
    v16 = (const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)DSA_GetItemPtr(*a1, v9);
    v11 = CNotifySubclassWndProc::s_CompareRegisterData(a2, v16, 0LL);
    if ( v11 >= 0 )
      break;
    v13 = v9 - 1;
LABEL_19:
    if ( v12 > v13 )
      goto LABEL_5;
  }
  if ( v11 > 0 )
  {
    v12 = v9 + 1;
    goto LABEL_19;
  }
  if ( v9 > 0 )
  {
    do
    {
      v17 = v9 - 1;
      v18 = (const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)DSA_GetItemPtr(*a1, v9 - 1);
      if ( (unsigned int)CNotifySubclassWndProc::s_CompareRegisterData(a2, v18, 0LL) )
        break;
      --v9;
    }
    while ( v17 > 0 );
  }
  return (unsigned int)v9;
}
