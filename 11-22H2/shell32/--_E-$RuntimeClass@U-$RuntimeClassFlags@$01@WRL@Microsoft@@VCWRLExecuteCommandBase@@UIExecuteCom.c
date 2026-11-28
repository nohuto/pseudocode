/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLExecuteCommandBase@@UIExecuteCommandApplicationHostEnvironment@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1804F9B50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x18004AD50 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CWRLExecuteCommandBase *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLExecuteCommandBase,IExecuteCommandApplicationHostEnvironment>::`vector deleting destructor'(
        CWRLExecuteCommandBase *a1,
        char a2)
{
  *((_DWORD *)a1 + 35) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
