/*
 * XREFs of ??1StateChangeNotification@@QEAA@XZ @ 0x180089668
 * Callers:
 *     ??_GStateChangeNotification@@QEAAPEAXI@Z @ 0x18008962C (--_GStateChangeNotification@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800183EC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Unsubscribe@StateChangeNotification@@QEAAJXZ @ 0x180089A38 (-Unsubscribe@StateChangeNotification@@QEAAJXZ.c)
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
