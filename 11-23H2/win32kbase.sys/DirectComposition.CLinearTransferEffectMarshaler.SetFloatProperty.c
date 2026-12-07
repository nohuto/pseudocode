/*
 * XREFs of ?SetFloatProperty@CLinearTransferEffectMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetFloatProperty@CResourceMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 */

__int64 __fastcall DirectComposition::CLinearTransferEffectMarshaler::SetFloatProperty(
        DirectComposition::CLinearTransferEffectMarshaler *this,
        __int64 a2,
        float a3,
        bool *a4)
{
  bool v4; // al

  v4 = 0;
  if ( (_DWORD)a2 )
  {
    switch ( (_DWORD)a2 )
    {
      case 1:
        if ( *((float *)this + 29) != a3 )
        {
          *((float *)this + 29) = a3;
          goto LABEL_26;
        }
        break;
      case 3:
        if ( *((float *)this + 30) != a3 )
        {
          *((float *)this + 30) = a3;
          goto LABEL_26;
        }
        break;
      case 4:
        if ( *((float *)this + 31) != a3 )
        {
          *((float *)this + 31) = a3;
          goto LABEL_26;
        }
        break;
      case 6:
        if ( *((float *)this + 32) != a3 )
        {
          *((float *)this + 32) = a3;
          goto LABEL_26;
        }
        break;
      case 7:
        if ( *((float *)this + 33) != a3 )
        {
          *((float *)this + 33) = a3;
          goto LABEL_26;
        }
        break;
      case 9:
        if ( *((float *)this + 34) != a3 )
        {
          *((float *)this + 34) = a3;
          goto LABEL_26;
        }
        break;
      case 0xA:
        if ( *((float *)this + 35) != a3 )
        {
          *((float *)this + 35) = a3;
LABEL_26:
          v4 = 1;
        }
        break;
      default:
        return DirectComposition::CResourceMarshaler::SetFloatProperty(this, a2, a3, a4);
    }
  }
  else if ( *((float *)this + 28) != a3 )
  {
    *((float *)this + 28) = a3;
    goto LABEL_26;
  }
  *a4 = v4;
  return 0LL;
}
