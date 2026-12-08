/*
 * XREFs of FilterCreateFilterFactory
 * Callers:
 *     DeviceStart
 * Callees:
 *     FilterInitComponentId
 */

__int64 __fastcall FilterCreateFilterFactory(struct _KSDEVICE *a1)
{
  char *Context; // rbx
  int inited; // r8d
  PKSFILTERFACTORY FilterFactory; // [rsp+50h] [rbp+8h] BYREF

  Context = (char *)a1->Context;
  FilterFactory = 0LL;
  inited = FilterInitComponentId((__int64)a1, (__int64)(Context + 232));
  if ( inited >= 0 )
  {
    *((_QWORD *)Context + 28) = Context + 232;
    if ( !*((_DWORD *)Context + 215) || *((_DWORD *)Context + 250) )
    {
      inited = KsCreateFilterFactory(
                 a1->FunctionalDeviceObject,
                 (const KSFILTER_DESCRIPTOR *)(Context + 128),
                 (PWSTR)L"GLOBAL",
                 0LL,
                 8u,
                 0LL,
                 0LL,
                 &FilterFactory);
      if ( inited >= 0 )
      {
        *((_QWORD *)Context + 15) = FilterFactory;
      }
    }
  }
  return (unsigned int)inited;
}
