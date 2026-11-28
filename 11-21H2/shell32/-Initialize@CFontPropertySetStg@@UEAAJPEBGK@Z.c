/*
 * XREFs of ?Initialize@CFontPropertySetStg@@UEAAJPEBGK@Z @ 0x180104EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateCFontProps@CFontPropertySetStg@@AEAAJPEBG@Z @ 0x180104F90 (-_CreateCFontProps@CFontPropertySetStg@@AEAAJPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFontPropertySetStg::Initialize(CFontPropertySetStg *this, const unsigned __int16 *a2, DWORD a3)
{
  HRESULT CFontProps; // ebx
  void (__fastcall ***v8)(_QWORD, __int64); // rcx

  if ( a2 )
  {
    if ( (a3 & 2) != 0 )
    {
      return (unsigned int)-2147287035;
    }
    else if ( *((_QWORD *)this + 2) )
    {
      return (unsigned int)-2147286784;
    }
    else
    {
      CFontProps = CFontPropertySetStg::_CreateCFontProps((CFontPropertySetStg *)((char *)this - 16), a2);
      if ( CFontProps >= 0 )
      {
        CFontProps = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(**((_QWORD **)this + 2) + 8LL))(
                       *((_QWORD *)this + 2),
                       a2);
        if ( CFontProps < 0
          || (CFontProps = PSCreatePropertyStoreFromPropertySetStorage(
                             (IPropertySetStorage *)this - 2,
                             a3,
                             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                             (void **)this + 3),
              CFontProps < 0) )
        {
          v8 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 2);
          if ( v8 )
            (**v8)(v8, 1LL);
          *((_QWORD *)this + 2) = 0LL;
        }
        else
        {
          _InterlockedIncrement((volatile signed __int32 *)this + 3);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return (unsigned int)CFontProps;
}
