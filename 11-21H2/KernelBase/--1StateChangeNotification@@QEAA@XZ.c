/*
 * XREFs of ??1StateChangeNotification@@QEAA@XZ @ 0x1800834F8
 * Callers:
 *     ??_GStateChangeNotification@@QEAAPEAXI@Z @ 0x1800834BC (--_GStateChangeNotification@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000F568 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Unsubscribe@StateChangeNotification@@QEAAJXZ @ 0x180083D78 (-Unsubscribe@StateChangeNotification@@QEAAJXZ.c)
 */

void __fastcall StateChangeNotification::~StateChangeNotification(StateChangeNotification *this)
{
  int v1; // eax
  int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 3) )
  {
    v1 = StateChangeNotification::Unsubscribe(this);
    v2 = v1;
    if ( v1 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1F,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)(unsigned int)v1);
      Logging::LogApiSetError((char *)L"StateChangeNotification::~StateChangeNotification", v2);
    }
  }
}
