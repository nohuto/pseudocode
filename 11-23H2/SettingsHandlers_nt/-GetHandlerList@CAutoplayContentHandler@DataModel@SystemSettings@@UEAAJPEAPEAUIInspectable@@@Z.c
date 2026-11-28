/*
 * XREFs of ?GetHandlerList@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800982B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetAutoplayHandlerList@UIAutoplayContentHandler@@@DataModel@SystemSettings@@YAJPEAUIAutoplayContentHandler@@PEAPEAUIInspectable@@@Z @ 0x1800972A0 (--$GetAutoplayHandlerList@UIAutoplayContentHandler@@@DataModel@SystemSettings@@YAJPEAUIAutoplayC.c)
 *     ?Initialize@CAutoplayContentHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x1800988B8 (-Initialize@CAutoplayContentHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAutoplayContentHandler::GetHandlerList(
        SystemSettings::DataModel::CAutoplayContentHandler *this,
        struct IInspectable **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = SystemSettings::DataModel::CAutoplayContentHandler::Initialize(this);
  if ( (int)result >= 0 )
    return SystemSettings::DataModel::GetAutoplayHandlerList<IAutoplayContentHandler>(
             *((_QWORD *)this + 26),
             (__int64 *)a2);
  return result;
}
