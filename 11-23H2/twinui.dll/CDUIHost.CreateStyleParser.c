/*
 * XREFs of ?CreateStyleParser@CDUIHost@@UEAAJPEAPEAVDUIXmlParser@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ
 */

__int64 __fastcall CDUIHost::CreateStyleParser(CDUIHost *this, struct DirectUI::DUIXmlParser **a2)
{
  int v4; // ebx
  __int64 Value; // rax
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = DirectUI::DUIXmlParser::Create((__int64)a2, 0LL, 0LL, 0LL, 0LL);
  if ( v4 < 0 )
  {
    goto LABEL_8;
  }
  Value = DirectUI::Element::GetValue((__int64)this, (__int64)DirectUI::Element::ScaleFactorProp, 2LL, 0LL);
  v9 = 0LL;
  v6 = Value;
  CValuePtr::Release((CValuePtr *)&v9);
  v9 = v6;
  DirectUI::Value::GetInt(v6);
  DirectUI::DUIXmlParser::SetScaleFactor((__int64)*a2, v7);
  v4 = DirectUI::DUIXmlParser::SetXMLFromResource((__int64)*a2, 8801LL, (__int64)&_ImageBase, (__int64)&_ImageBase);
  CValuePtr::Release((CValuePtr *)&v9);
  if ( v4 < 0 )
  {
LABEL_8:
    if ( *a2 )
    {
      DirectUI::DUIXmlParser::Destroy((__int64)*a2);
      *a2 = 0LL;
    }
  }
  return (unsigned int)v4;
}
