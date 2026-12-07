/*
 * XREFs of ?_StartEraseDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_StartEraseDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_InitAutoCloseSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?_LockCurrentDrive@CCDBurn@@AEAAJHH@Z
 *     ?_RecordAutoCloseSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?_SetNextPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z
 *     ?_SetupFirstPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z
 */

__int64 __fastcall CCDBurn::_StartEraseDlgProc(CCDBurn *this, HWND a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rbx

  if ( a3 == 78 )
  {
    if ( *(_DWORD *)(a5 + 16) == -207 )
    {
      v7 = 1LL;
      CCDBurn::_LockCurrentDrive(this, 1, 0);
      CCDBurn::_SetNextPage(this, a2, 6);
    }
    else if ( *(_DWORD *)(a5 + 16) == -201 )
    {
      CCDBurn::_RecordAutoCloseSelection((IPropertyBag **)this, a2);
      return 0LL;
    }
    else
    {
      v7 = 0LL;
      if ( *(_DWORD *)(a5 + 16) == -200 )
      {
        PostMessageW(*(HWND *)a5, 0x470u, 0LL, 2LL);
        CCDBurn::_InitAutoCloseSelection((IPropertyBag **)this, a2);
        return 1LL;
      }
    }
  }
  else
  {
    v7 = 0LL;
    if ( a3 == 272 )
    {
      v7 = 1LL;
      CCDBurn::_SetupFirstPage(this, a2, 1);
    }
  }
  return v7;
}
