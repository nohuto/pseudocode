/*
 * XREFs of ?HasAnimation@CTopLevelWindow@@AEAA_NXZ
 * Callers:
 *     ??1CTopLevelWindow@@EEAA@XZ
 *     ?StartIconicAnimation@CTopLevelWindow@@QEAAXXZ
 *     ?StartLivePreviewAnimation@CTopLevelWindow@@QEAAJW4Enum@LivePreviewAnimation@@@Z
 *     ?StopIconicAnimation@CTopLevelWindow@@QEAAXXZ
 *     ?StopLivePreviewAnimation@CTopLevelWindow@@QEAAXXZ
 * Callees:
 *     <none>
 */

char __fastcall CTopLevelWindow::HasAnimation(CTopLevelWindow *this)
{
  char result; // al

  result = 0;
  if ( *((_DWORD *)this + 63) || (*((_BYTE *)this + 248) & 0x40) != 0 )
  {
    return 1;
  }
  return result;
}
