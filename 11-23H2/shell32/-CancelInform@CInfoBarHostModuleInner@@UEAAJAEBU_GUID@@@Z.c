/*
 * XREFs of ?CancelInform@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@@Z @ 0x180520450
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CInfoBarHostModuleInner::CancelInform(CInfoBarHostModuleInner *this, const struct _GUID *a2)
{
  _DWORD *Children; // rax
  _DWORD *v4; // rbx
  int v5; // ecx
  __int64 v6; // rdi
  _DWORD *v7; // rcx
  DirectUI::Element *v8; // r8
  DirectUI::Value *v10; // [rsp+20h] [rbp-28h] BYREF
  GUID rguid1; // [rsp+28h] [rbp-20h] BYREF

  Children = (_DWORD *)DirectUI::Element::GetChildren((char *)this - 224, &v10);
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
          v7 = (_DWORD *)*((_QWORD *)v4 + 1);
        else
          v7 = v4 + 2;
        rguid1 = *(GUID *)(*(_QWORD *)&v7[2 * v6] + 200LL);
        if ( IsEqualGUID(&rguid1, a2) )
          DirectUI::Element::Destroy(v8, 1);
        v5 = *v4;
        v6 = (unsigned int)(v6 + 1);
      }
      while ( (unsigned int)v6 < (*v4 & 0xFFFFFFFu) );
    }
    DirectUI::Value::Release(v10);
  }
  return 0LL;
}
