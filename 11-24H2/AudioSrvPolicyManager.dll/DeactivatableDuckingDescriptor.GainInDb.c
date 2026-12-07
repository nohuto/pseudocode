/*
 * XREFs of ?GainInDb@DeactivatableDuckingDescriptor@@UEBAMXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

float __fastcall DeactivatableDuckingDescriptor::GainInDb(DeactivatableDuckingDescriptor *this)
{
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 24LL))(*((_QWORD *)this + 3)) )
  {
    return *(float *)(*((_QWORD *)this + 1) + 8LL);
  }
  else
  {
    return 0.0;
  }
}
