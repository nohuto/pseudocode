/*
 * XREFs of ?_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_NameSpeedDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_InitAutoCloseSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?_InitVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?_InitWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?_PruneExts@CCDBurn@@AEAAXXZ
 *     ?_RecordAutoCloseSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?_RecordVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?_RecordWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?_SetExtPageFromPropBag@CCDBurn@@AEAAXPEAUHWND__@@H@Z
 */

__int64 __fastcall CCDBurn::_NameSpeedDlgProc(IPropertyBag **this, HWND hDlg, int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx

  v5 = 0LL;
  if ( a3 == 78 )
  {
    switch ( *(_DWORD *)(a5 + 16) )
    {
      case 0xFFFFFF31:
        CCDBurn::_RecordVolumeLabelEdit(this, hDlg);
        CCDBurn::_PruneExts((HDPA *)this);
        v5 = 1LL;
        PSPropertyBag_WriteDWORD(this[86], L"CurrentExt", 1u);
        CCDBurn::_SetExtPageFromPropBag((CCDBurn *)this, hDlg);
        break;
      case 0xFFFFFF37:
        CCDBurn::_RecordWriteSpeedSelection((CCDBurn *)this, hDlg);
        CCDBurn::_RecordAutoCloseSelection(this, hDlg);
        break;
      case 0xFFFFFF38:
        PostMessageW(*(HWND *)a5, 0x470u, 0LL, 2LL);
        CCDBurn::_InitVolumeLabelEdit((CCDBurn *)this, hDlg);
        CCDBurn::_InitWriteSpeedSelection((CCDBurn *)this, hDlg);
        CCDBurn::_InitAutoCloseSelection(this, hDlg);
        return 1LL;
    }
  }
  return v5;
}
