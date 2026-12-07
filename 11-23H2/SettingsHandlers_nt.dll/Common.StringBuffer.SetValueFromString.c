/*
 * XREFs of ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z
 * Callers:
 *     ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Clear@StringBuffer@Common@@QEAAXXZ
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z
 */

__int64 __fastcall Common::StringBuffer::SetValueFromString(Common::StringBuffer *this, const unsigned __int16 *a2)
{
  HRESULT v4; // eax
  const unsigned __int16 *v5; // r11
  unsigned __int32 v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v8 = 0LL;
    v4 = StringCchLengthW(a2, 0x3FFFFFFEuLL, &v8);
    v6 = v4;
    if ( v4 >= 0 )
    {
      return Common::StringBuffer::SetValue(this, v5, v8);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        525LL,
        (__int64)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)(unsigned int)v4);
      return v6;
    }
  }
  else
  {
    Common::StringBuffer::Clear(this);
    return 0LL;
  }
}
