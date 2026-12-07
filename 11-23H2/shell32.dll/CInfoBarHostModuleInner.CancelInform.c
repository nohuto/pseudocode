/*
 * XREFs of ?CancelInform@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IsEqualGUID
 */

__int64 __fastcall CInfoBarHostModuleInner::CancelInform(CInfoBarHostModuleInner *this, struct _GUID *a2)
{
  _DWORD *Children; // rax
  _DWORD *v4; // rbx
  int v5; // ecx
  __int64 v6; // rdi
  _DWORD *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  __int128 v12; // [rsp+28h] [rbp-20h] BYREF

  Children = (_DWORD *)DirectUI::Element::GetChildren((__int64)this - 224, (__int64)&v11);
  v4 = Children;
  if ( Children )
  {
    v5 = *Children;
    v6 = 0LL;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      do
      {
        if ( (v5 & 0x10000000) != 0 )
        {
          v7 = (_DWORD *)*((_QWORD *)v4 + 1);
        }
        else
        {
          v7 = v4 + 2;
        }
        v12 = *(_OWORD *)(*(_QWORD *)&v7[2 * v6] + 200LL);
        if ( IsEqualGUID(&v12, a2) )
        {
          LOBYTE(v8) = 1;
          DirectUI::Element::Destroy(v9, v8);
        }
        v5 = *v4;
        v6 = (unsigned int)(v6 + 1);
      }
      while ( (unsigned int)v6 < (*v4 & 0xFFFFFFFu) );
    }
    DirectUI::Value::Release(v11);
  }
  return 0LL;
}
