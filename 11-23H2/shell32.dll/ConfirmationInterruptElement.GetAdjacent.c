/*
 * XREFs of ?GetAdjacent@ConfirmationInterruptElement@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IsSubclassOf@VInterruptResponseButton3d@@@@YAHPEAVElement@DirectUI@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

struct DirectUI::Element *__fastcall ConfirmationInterruptElement::GetAdjacent(
        ConfirmationInterruptElement *this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  __int64 v9; // rcx
  __int16 ID; // bx
  unsigned __int16 v11; // ax
  __int64 Descendent; // rbx
  struct DirectUI::Element *result; // rax
  unsigned __int16 v14; // ax
  __int64 v15; // [rsp+20h] [rbp-68h]
  _BYTE v16[24]; // [rsp+30h] [rbp-58h] BYREF

  if ( ((a3 - 8) & 0xFFFFFFFD) == 0 )
  {
    if ( a4 )
    {
      v9 = *((_QWORD *)a4 + 1);
      if ( v9 )
      {
        if ( a3 == 10 )
        {
          ID = DirectUI::Element::GetID(v9);
          if ( ID == (unsigned __int16)StrToID((__int64)L"eltInterruptDoForAll") )
          {
            v11 = StrToID((__int64)L"eltInterruptButtonsContainer");
            Descendent = DirectUI::Element::FindDescendent((__int64)this, v11);
            DirectUI::NavReference::Init((__int64)v16, Descendent, 0LL);
            result = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _BYTE *, unsigned int))(*(_QWORD *)Descendent + 152LL))(
                                                   Descendent,
                                                   0LL,
                                                   a3,
                                                   v16,
                                                   a5);
            goto LABEL_10;
          }
        }
        else if ( a3 == 8 && (unsigned int)IsSubclassOf<InterruptResponseButton3d>(v9) )
        {
          v14 = StrToID((__int64)L"eltInterruptDoForAll");
          result = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v14);
LABEL_10:
          if ( result )
          {
            return result;
          }
        }
      }
    }
  }
  LODWORD(v15) = a5;
  return (struct DirectUI::Element *)DirectUI::Element::GetAdjacent((__int64)this, (__int64)a2, a3, (__int64)a4, v15);
}
