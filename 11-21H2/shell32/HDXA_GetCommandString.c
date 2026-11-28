/*
 * XREFs of HDXA_GetCommandString @ 0x18027B32C
 * Callers:
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18009D5F0 (-GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall HDXA_GetCommandString(
        HDSA hdsa,
        unsigned __int64 a2,
        unsigned int a3,
        __int64 a4,
        _WORD *a5,
        int a6)
{
  unsigned int v10; // r15d
  int v11; // esi
  unsigned int *ItemPtr; // rax
  unsigned __int64 v14; // rdx

  v10 = -2147024809;
  if ( !hdsa )
    return v10;
  if ( (a3 & 4) != 0 )
    *a5 = 0;
  else
    *(_BYTE *)a5 = 0;
  v11 = 0;
  if ( *(int *)hdsa <= 0 )
    return v10;
  while ( 1 )
  {
    ItemPtr = (unsigned int *)DSA_GetItemPtr(hdsa, v11);
    if ( a2 < 0x10000 )
      break;
    if ( !(*(unsigned int (__fastcall **)(_QWORD, unsigned __int64, _QWORD, __int64, _WORD *, int))(**(_QWORD **)ItemPtr
                                                                                                  + 40LL))(
            *(_QWORD *)ItemPtr,
            a2,
            a3,
            a4,
            a5,
            a6)
      && (!a3 && *(_BYTE *)a5 || a3 == 4 && *a5) )
    {
      return 0LL;
    }
LABEL_15:
    if ( ++v11 >= *(_DWORD *)hdsa )
      return v10;
  }
  v14 = ItemPtr[2];
  if ( a2 < v14 || a2 >= ItemPtr[3] )
    goto LABEL_15;
  return (*(unsigned int (__fastcall **)(_QWORD, unsigned __int64, _QWORD, __int64, _WORD *, int))(**(_QWORD **)ItemPtr
                                                                                                 + 40LL))(
           *(_QWORD *)ItemPtr,
           a2 - v14,
           a3,
           a4,
           a5,
           a6);
}
