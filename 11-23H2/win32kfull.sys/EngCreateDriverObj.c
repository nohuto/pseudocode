/*
 * XREFs of EngCreateDriverObj
 * Callers:
 *     VerifierEngCreateDriverObj
 * Callees:
 *     ??0HmgInsertObjectHelper@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?Insert@HmgInsertObjectHelper@@QEAAPEAUHOBJ__@@PEAVOBJECT@@EK@Z
 */

HDRVOBJ __stdcall EngCreateDriverObj(PVOID pvObj, FREEOBJPROC pFreeObjProc, HDEV hdev)
{
  struct HOBJ__ *v3; // rdi
  struct OBJECT *Object; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct OBJECT *v10; // rbx
  __int64 v11; // r8
  _BYTE v13[32]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-28h]
  HDEV v15; // [rsp+88h] [rbp+20h] BYREF

  v3 = 0LL;
  Object = (struct OBJECT *)AllocateObject(64LL, 28LL, 0LL);
  v10 = Object;
  if ( Object )
  {
    v15 = hdev;
    *((_QWORD *)Object + 3) = pvObj;
    *((_QWORD *)Object + 4) = pFreeObjProc;
    *((_QWORD *)Object + 5) = hdev;
    *((_QWORD *)Object + 6) = *((_QWORD *)hdev + 221);
    *((_QWORD *)Object + 7) = PsGetCurrentProcess(v9, v8);
    HmgInsertObjectHelper::HmgInsertObjectHelper((HmgInsertObjectHelper *)v13);
    LOBYTE(v11) = 28;
    v3 = HmgInsertObjectHelper::Insert((HmgInsertObjectHelper *)v13, v10, v11, 0);
    if ( v3 )
    {
      PDEVOBJ::vReferencePdev((__int64)&v15);
    }
    else
    {
      FreeObject((__int64)v10, 28LL);
    }
    if ( v14 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v14 + 12));
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v13);
  }
  return (HDRVOBJ)v3;
}
