/*
 * XREFs of ??_GETWTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180040610
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180040758 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::ETWTriggerInst *__fastcall Microsoft::Diagnostics::ETWTriggerInst::`scalar deleting destructor'(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        char a2)
{
  unsigned __int64 v4; // rdx
  char *v6; // rcx
  unsigned __int64 v7; // rdx
  char *v8; // r8
  char *v9; // rcx

  v4 = *((_QWORD *)this + 129);
  if ( v4 >= 8 )
  {
    v6 = (char *)*((_QWORD *)this + 126);
    v7 = 2 * v4 + 2;
    if ( v7 >= 0x1000 )
    {
      v8 = (char *)*((_QWORD *)v6 - 1);
      v7 += 39LL;
      v9 = (char *)(v6 - v8);
      if ( (unsigned __int64)(v9 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v9, v7);
        __debugbreak();
        goto LABEL_9;
      }
      v6 = v8;
    }
    operator delete(v6, v7);
  }
  *((_QWORD *)this + 129) = 7LL;
  *((_QWORD *)this + 128) = 0LL;
  *((_WORD *)this + 504) = 0;
  *((_QWORD *)this + 114) = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 928));
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst(this);
  if ( (a2 & 1) != 0 )
LABEL_9:
    operator delete(this, 0x430uLL);
  return this;
}
