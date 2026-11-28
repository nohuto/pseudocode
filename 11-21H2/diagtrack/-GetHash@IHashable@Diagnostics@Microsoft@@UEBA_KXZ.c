/*
 * XREFs of ?GetHash@IHashable@Diagnostics@Microsoft@@UEBA_KXZ @ 0x18012CD50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::IHashable::GetHash(
        Microsoft::Diagnostics::IHashable *this,
        __int64 a2)
{
  unsigned __int64 result; // rax

  result = *((_QWORD *)this + 1);
  if ( !result )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x18012CD70LL);
  }
  return result;
}
