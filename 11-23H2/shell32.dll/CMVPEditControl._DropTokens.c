/*
 * XREFs of ?_DropTokens@CMVPEditControl@@AEAAJPEBV?$CDSA@UMVPTOKENDATA@@@@H@Z
 * Callers:
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ
 *     ?QueryAcceptData@CMVPRichEditOleCallback@@UEAAJPEAUIDataObject@@PEAGKHPEAX@Z
 * Callees:
 *     ?_CursorInFreeText@CMVPEditControl@@AEAAHJ@Z
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 *     ?_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ
 *     __security_check_cookie
 *     DSA_GetItemPtr
 */

__int64 __fastcall CMVPEditControl::_DropTokens(CMVPEditControl *this, HDSA *a2, int a3)
{
  char v3; // si
  _BOOL8 v7; // r15
  unsigned int v8; // r14d
  int inserted; // ebp
  unsigned int v10; // ebx
  const unsigned __int16 **ItemPtr; // rax
  const struct _GUID *v12; // r8
  struct _charrange v14; // [rsp+20h] [rbp-38h] BYREF

  v3 = *((_BYTE *)this + 704);
  *((_BYTE *)this + 704) = v3 | 2;
  CMVPEditControl::_GetCharacterSelRange((HWND *)this, &v14);
  v7 = a3
    && !CMVPEditControl::_CursorInFreeText(this, v14.cpMin)
    && !CMVPEditControl::_CursorInFreeText(this, v14.cpMax);
  if ( *a2 )
  {
    v8 = *(_DWORD *)*a2;
  }
  else
  {
    v8 = 0;
  }
  inserted = 0;
  v10 = 0;
  do
  {
    if ( v10 >= v8 )
    {
      break;
    }
    ItemPtr = (const unsigned __int16 **)DSA_GetItemPtr(*a2, v10);
    if ( v7 )
    {
      inserted = CMVPEditControl::_InsertToken((HWND *)this, (const struct MVPTOKENDATA *)ItemPtr, v12);
    }
    else
    {
      CMVPEditControl::_ReplaceSel((HWND *)this, ItemPtr[1], 1);
      CMVPEditControl::_UpdateCurrentText(this);
    }
    ++v10;
  }
  while ( inserted >= 0 );
  *((_BYTE *)this + 704) &= ~2u;
  *((_BYTE *)this + 704) |= v3 & 2;
  return (unsigned int)inserted;
}
