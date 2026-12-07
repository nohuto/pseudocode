/*
 * XREFs of ?GetTopLevelHostForComponent@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 * Callers:
 *     ?GetCompositeAppFrameWindowOrSelf@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?GetTopLevelHost@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsCompositeAppOrSelfDisabled@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsWindowShellCloaked@@YAHQEAUtagWND@@H@Z
 *     ?RequestModernAppClose@@YAHXZ
 *     _anonymous_namespace_::xxxSendNCActivateMessage
 *     _lambda_1a8a671d465f8785bc97c99107a222a3_::_lambda_invoker_cdecl_
 *     NtUserSetWindowPos
 *     xxxRealDefWindowProc
 *     xxxSetWindowPos
 * Callees:
 *     ??$GetProp@VCoreWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCoreWindowProp@@@Z
 *     ?GetHost@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 */

struct tagWND *__fastcall CoreWindowProp::GetTopLevelHostForComponent(const struct tagWND *a1)
{
  const struct tagWND *v1; // rbx
  const struct tagWND *Host; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( a1 )
  {
    if ( (*((_DWORD *)a1 + 80) & 0x1000) != 0 )
    {
      v5 = 0LL;
      if ( CWindowProp::GetProp<CoreWindowProp>((__int64)a1, &v5) )
      {
        if ( *(_DWORD *)(v5 + 28) )
        {
          v1 = a1;
          do
          {
            Host = CoreWindowProp::GetHost(v1);
            v1 = Host;
          }
          while ( Host && (unsigned int)CoreWindowProp::IsComponent(Host) );
        }
      }
    }
  }
  return v1;
}
