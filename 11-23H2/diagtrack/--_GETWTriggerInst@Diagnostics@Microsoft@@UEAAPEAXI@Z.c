/*
 * XREFs of ??_GETWTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18003B380
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003B448 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::ETWTriggerInst *__fastcall Microsoft::Diagnostics::ETWTriggerInst::`scalar deleting destructor'(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        char a2)
{
  unsigned __int64 v4; // rdx
  char *v5; // rcx
  unsigned __int64 v6; // rdx
  char *v8; // r8
  char *v9; // rcx

  v4 = *((_QWORD *)this + 131);
  if ( v4 >= 8 )
  {
    v5 = (char *)*((_QWORD *)this + 128);
    v6 = 2 * v4 + 2;
    if ( v6 >= 0x1000 )
    {
      v8 = (char *)*((_QWORD *)v5 - 1);
      v6 += 39LL;
      v9 = (char *)(v5 - v8);
      if ( (unsigned __int64)(v9 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v9, v6);
        __debugbreak();
        goto LABEL_9;
      }
      v5 = v8;
    }
    operator delete(v5, v6);
  }
  *((_QWORD *)this + 131) = 7LL;
  *((_QWORD *)this + 130) = 0LL;
  *((_WORD *)this + 512) = 0;
  *((_QWORD *)this + 116) = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 944));
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst(this);
  if ( (a2 & 1) != 0 )
LABEL_9:
    operator delete(this, 0x440uLL);
  return this;
}
