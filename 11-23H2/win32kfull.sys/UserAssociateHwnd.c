/*
 * XREFs of UserAssociateHwnd
 * Callers:
 *     EngCreateWnd
 *     EngDeleteWnd
 * Callees:
 *     InternalRemoveProp
 *     InternalSetProp
 */

__int64 __fastcall UserAssociateHwnd(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  __int64 v4; // rax

  v3 = 0;
  v4 = ValidateHwnd(a1);
  if ( v4 )
  {
    if ( a2 )
    {
      if ( (unsigned int)InternalSetProp(v4, (unsigned __int16)atomWndObj, a2, 5u) )
      {
        ++gcountPWO;
        return 1;
      }
    }
    else if ( InternalRemoveProp(v4, (unsigned __int16)atomWndObj, 1u) )
    {
      --gcountPWO;
      return 1;
    }
  }
  return v3;
}
