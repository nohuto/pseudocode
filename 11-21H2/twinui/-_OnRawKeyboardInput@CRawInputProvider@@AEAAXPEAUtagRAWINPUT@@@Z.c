/*
 * XREFs of ?_OnRawKeyboardInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x18035A290
 * Callers:
 *     ?_OnRawInput@CRawInputProvider@@AEAAXPEAUHRAWINPUT__@@@Z @ 0x18035A178 (-_OnRawInput@CRawInputProvider@@AEAAXPEAUHRAWINPUT__@@@Z.c)
 * Callees:
 *     CRawInputProvider::_ForEachListener_2__lambda_3d0f77902e5d410e813ba8c497458499___ @ 0x1803596FC (CRawInputProvider--_ForEachListener_2__lambda_3d0f77902e5d410e813ba8c497458499___.c)
 *     CRawInputProvider::_ForEachListener_2__lambda_89541081a3d7fe350133c41f633b89ef___ @ 0x180359780 (CRawInputProvider--_ForEachListener_2__lambda_89541081a3d7fe350133c41f633b89ef___.c)
 */

void __fastcall CRawInputProvider::_OnRawKeyboardInput(CRawInputProvider *this, struct tagRAWINPUT *a2)
{
  ULONG ulRawButtons; // edx
  USHORT usButtonData; // [rsp+38h] [rbp+10h] BYREF
  USHORT *p_usButtonData; // [rsp+40h] [rbp+18h] BYREF

  usButtonData = a2->data.mouse.usButtonData;
  if ( MapVirtualKeyW(usButtonData, 0) )
  {
    ulRawButtons = a2->data.mouse.ulRawButtons;
    if ( ((ulRawButtons - 256) & 0xFFFFFFFB) != 0 )
    {
      if ( ((ulRawButtons - 257) & 0xFFFFFFFB) == 0 )
      {
        p_usButtonData = &usButtonData;
        CRawInputProvider::_ForEachListener_2__lambda_89541081a3d7fe350133c41f633b89ef___(
          (__int64)this,
          (__int64)&p_usButtonData);
      }
    }
    else
    {
      p_usButtonData = &usButtonData;
      CRawInputProvider::_ForEachListener_2__lambda_3d0f77902e5d410e813ba8c497458499___(
        (__int64)this,
        (__int64)&p_usButtonData);
    }
  }
}
