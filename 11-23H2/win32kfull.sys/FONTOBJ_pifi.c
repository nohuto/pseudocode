/*
 * XREFs of FONTOBJ_pifi
 * Callers:
 *     ?UmfdEscFONTOBJ_pifi@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     NtGdiFONTOBJ_pifi
 * Callees:
 *     ??1RFONTOBJ@@QEAA@XZ
 */

IFIMETRICS *__stdcall FONTOBJ_pifi(FONTOBJ *pfo)
{
  PVOID pvProducer; // rax
  IFIMETRICS *v2; // rbx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  pvProducer = pfo[1].pvProducer;
  if ( pvProducer )
  {
    v2 = (IFIMETRICS *)*((_QWORD *)pvProducer + 4);
  }
  else
  {
    v2 = 0LL;
  }
  v4 = 0LL;
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v4);
  return v2;
}
