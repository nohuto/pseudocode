/*
 * XREFs of ?Init@CUserEventTimer@@QEAAJXZ
 * Callers:
 *     CUserEventTimer_CreateInstance
 * Callees:
 *     ?_CreateWindow@CUserEventTimer@@AEAAHXZ
 *     DPA_Create
 */

__int64 __fastcall CUserEventTimer::Init(CUserEventTimer *this)
{
  HDPA v3; // rax

  if ( !(unsigned int)CUserEventTimer::_CreateWindow(this) )
  {
    return 2147500037LL;
  }
  v3 = DPA_Create(4);
  *((_QWORD *)this + 2) = v3;
  if ( !v3 )
  {
    return 2147942414LL;
  }
  *((_DWORD *)this + 11) = 5000;
  return 0LL;
}
